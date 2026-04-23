
# RFC 9213 Uyumlu API Gateway İstek Zamanlayıcısı

Bu proje, **RFC 9213 (Extensible HTTP Priorities)** standartlarını kullanarak HTTP isteklerini önceliklendiren ve **Min-Heap** veri yapısı ile yöneten modüler bir API Gateway zamanlayıcısıdır.

## 🚀 Proje Amacı
API Gateway sistemlerinde gelen yoğun isteklerin, standart bir kuyruk (FIFO) yerine öncelik değerlerine göre işlenmesini sağlamak. Bu sistemde, düşük gecikme ve yüksek verimlilik için $O(\log n)$ karmaşıklığına sahip **Min-Heap** algoritması kullanılmıştır.

## 🛠️ Mimari Yapı
Proje, yazılım mühendisliği prensiplerine uygun olarak modüler bir yapıda tasarlanmıştır:
- **`priority_queue`**: Min-Heap algoritmalarının (Push, Pop, Heapify) bulunduğu katman.
- **`rfc_parser`**: Gelen HTTP Priority header'larını (`u=0-7`) parse eden protokol katmanı.
- **`main`**: Sistemin simüle edildiği ana kontrol merkezi.

## 📊 Neden Min-Heap?
Sıradan bir dizi (array) kullanıldığında en yüksek öncelikli elemanı bulmak $O(n)$ zaman alırken, Min-Heap yapısı sayesinde bu işlem her zaman kök elemandadır. Ekleme ve silme işlemleri $O(\log n)$ sürede tamamlanır.


## 💻 Kurulum ve Çalıştırma
1. Bu depoyu klonlayın veya indirin.
2. Dev-C++ IDE'sini açın.
3. `File -> New -> Project` yolunu izleyerek yeni bir Console Application projesi oluşturun.
4. Projeye sağ tıklayarak tüm `.c` ve `.h` dosyalarını ekleyin.
5. `F11` tuşu ile derleyip çalıştırın.

## ✍️ Hazırlayan
- **Alper Bıyık** - Kırklareli Üniversitesi Yazılım Mühendisliği
- GitHub: [alperbiyik-design](https://github.com/alperbiyik-design)
