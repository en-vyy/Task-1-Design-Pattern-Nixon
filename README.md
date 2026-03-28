1. Apa struktur invarian (invariant structure) dalam programmu?
Struktur invarian adalah urutan operasi mutlak yang dieksekusi di dalam loop StartRun() pada class RunSession. Urutan fase ini generate input, compute base score, compute reward, update money, shop phase, dan advance round—harus tetap dan tidak boleh diubah . RunSession hanya bertugas mengontrol kapan sebuah fase terjadi, sehingga berfungsi sebagai fondasi ritme struktural dari game tersebut.

2. Bagian mana yang mutable (bisa diubah)?
Bagian yang mutable adalah logika matematika atau behavior spesifik yang didefinisikan di dalam concrete class (kelas implementasi). Sebagai contoh, cara menentukan angka input (acak atau tetap), rumus perhitungan base score, dan formula modifikasi yang mengubah base score menjadi reward uang. Detail teks penawaran pada shop phase juga merupakan elemen yang mutable karena mengubahnya tidak akan merusak urutan berjalannya game.

3. Saat kamu mengganti InputGenerator, mengapa RunSession tidak berubah?
RunSession tidak berubah karena program ini menerapkan prinsip dependency injection. RunSession hanya bergantung pada interface IInputGenerator, bukan pada concrete class tertentu. Selama class RandomInputGenerator yang baru dibuat mematuhi kontrak dari interface tersebut (yaitu memiliki fungsi GenerateInput()), RunSession tidak peduli bagaimana cara angka tersebut dihasilkan secara internal.

4. Apa yang akan terjadi jika logika scoring diletakkan di dalam RunSession?
Jika logika scoring dimasukkan langsung ke dalam RunSession, hal ini akan mencampuradukkan elemen mutable ke dalam struktur invariant. Akibatnya, setiap kali saya ingin memperbarui rumus skor, saya terpaksa harus mengedit class penjaga urutan fase (RunSession). Mengubah file core loop secara langsung sangat berbahaya karena meningkatkan risiko rusaknya urutan eksekusi fase secara tidak sengaja, yang pada akhirnya akan menghancurkan struktur game itu sendiri