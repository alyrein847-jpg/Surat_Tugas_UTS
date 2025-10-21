#include <stdio.h>

struct Pengusul {
    char nama[50];
    char nip[30];
    char pangkat[30];
    char jabatan[50];
    char prodi[50];
};

int main() {
    int peran = 0;
    printf("LAYANAN SURAT TUGAS\n\n");

    while (1) {
        printf("Masuk sebagai:\n");
        printf("1. Pengusul\n");
        printf("2. Admin TF\n");
        printf("3. Koordinator Prodi\n");
        printf("4. KTU\n");
        printf("5. WD 2\n");
        printf("6. Dekan FT\n");
        printf("Pilih (1-6): ");
        scanf("%d", &peran);

        if (peran == 1) {
            printf("\nAkses diterima. Selamat datang, Pengusul!\n");
            break; // keluar dari while
        } else if (peran >= 2 && peran <= 6) {
            printf("\nMaaf, hanya Pengusul yang dapat mengakses layanan ini.\n");
            printf("Silakan pilih ulang peran Anda.\n\n");
        } else {
            printf("\nPilihan tidak valid! Masukkan angka 1 sampai 6.\n\n");
        }
    }

    int jumlahpengusul, i;
    struct Pengusul pengusul[5];

    do {
        printf("Masukkan jumlah pengusul (1-5): ");
        scanf("%d", &jumlahpengusul);
        
        if (jumlahpengusul < 1 || jumlahpengusul > 5) {
        printf("Jumlah pengusul hanya dapat antara 1 sampai 5.\n");
        }
        
        } while (jumlahpengusul < 1 || jumlahpengusul > 5);

    for (i = 0; i < jumlahpengusul; i++) { //prulngn sesuai banyak pengusul

        printf("\nData Pengusul #%d\n", i + 1);
        printf("Nama: ");
        scanf(" %[^\n]",pengusul[i].nama);
        printf("NIP/NIPK: ");
        scanf(" %[^\n]",pengusul[i].nip);
        printf("Pangkat/Golongan: ");
        scanf(" %[^\n]",pengusul[i].pangkat);
        printf("Jabatan: ");
        scanf(" %[^\n]",pengusul[i].jabatan);
        printf("Program Studi/Homebase: ");
        scanf(" %[^\n]",pengusul[i]. prodi);
        printf("Data Pengusul #%d tersimpan.\n", i + 1);
    }

    int jenissurat; //pemilihan jenis surat
    int valid = 0;

    do {
        printf("\nJenis Surat Tugas\n");
        printf("1. Menghadiri/Mengikuti Kegiatan\n");
        printf("2. Melaksanakan Penelitian/Pengabdian Kepada Masyarakat\n");
        printf("3. Melaksanakan Kegiatan Kerjasama\n");
        printf("4. Memberikan Keterangan Ahli\n");
        printf("5. Sebagai Narasumber/Pemateri/Pemakalah\n");
        printf("Pilih (1-5): ");
        scanf("%d", &jenissurat);

        // Variabel untuk Menghadiri/Mengikuti Kegiatan
        char noSurat[50], tglSurat[50], pengirim[100], namaKegiatan[150], hariTanggal[100], tempat[150];
        // Variabel untuk Melaksanakan Penelitian/Pengabdian Kepada Masyarakat
        char jenisKegiatan [50], judulKegiatan[200], waktuPelaksanaan[100], lokasiKegiatan[150];
        // Variabel untuk Melaksanakan Kegiatan Kerjasama
        char namaPekerjaan[150], mitraKerjasama[150], waktuKerjasama[100], lokasiKerjasama[150];
        // Variabel untuk Memberikan Keterangan Ahli
        char keperluanAhli[300], noSuratAhli[100], tglSuratAhli[50], pengirimAhli[150], hariTanggalPanggilan[100], tempatPertemuan[150];
        // Variabel untuk Sebagai Narasumber/Pemateri/Pemakalah
        char permintaanSebagai[50], noSuratNarsum[100], tglSuratNarsum[50], pengirimNarsum[150], namaKegiatanNarsum[150], hariTanggalNarsum[100], tempatNarsum[150];

        printf("\nDetail Permintaan Surat Tugas\n");
        switch(jenissurat) {
            case 1:
                printf("Menghadiri/Mengikuti Kegiatan\n");
                printf("No Surat Undangan (contoh: 091/UN8.3/PL/2019): ");
                scanf(" %[^\n]", noSurat);

                printf("Tanggal Surat Undangan (contoh: 17 Juli 2019): ");
                scanf(" %[^\n]", tglSurat);

                printf("Pengirim Surat Undangan (contoh: LP3 Universitas Lambung Mangkurat): ");
                scanf(" %[^\n]", pengirim);

                printf("Nama Kegiatan (contoh: Sosialisasi Penerapan Aplikasi Sistem Informasi Kontrak dan Monitoring): ");
                scanf(" %[^\n]", namaKegiatan);

                printf("Hari/Tanggal Kegiatan (contoh: Senin, 05 Agustus 2019 atau Senin - Rabu / 05 - 07 Agustus 2019): ");
                scanf(" %[^\n]", hariTanggal);

                printf("Tempat Kegiatan (contoh: Aula Rektorat ULM Lt. 1, Banjarmasin): ");
                scanf(" %[^\n]", tempat);

                printf("\nData kegiatan berhasil dicatat\n");
                printf("\nRangkuman Data Kegiatan\n");
                printf("No Surat       : %s\n", noSurat);
                printf("Tanggal Surat  : %s\n", tglSurat);
                printf("Pengirim       : %s\n", pengirim);
                printf("Nama Kegiatan  : %s\n", namaKegiatan);
                printf("Hari/Tanggal   : %s\n", hariTanggal);
                printf("Tempat         : %s\n", tempat);
                valid = 1;
                break;

            case 2:
                printf("Melaksanakan Penelitian/Pengabdian Kepada Masyarakat\n\n");
                printf("Pilih Jenis Kegiatan:\n");
                printf("Penelitian/Pengabdian Kepada Masyarakat\n");
                scanf(" %[^\n]", jenisKegiatan);

                printf("Judul Penelitian/Pengabdian Kepada Masyarakat: ");
                scanf(" %[^\n]", judulKegiatan);

                printf("Waktu Pelaksanaan (contoh: Senin, 05 Agustus 2019 atau Senin - Rabu / 05 - 07 Agustus 2019): ");
                scanf(" %[^\n]", waktuPelaksanaan);

                printf("Lokasi Penelitian/Pengabdian Kepada Masyarakat (contoh: Desa Sungai Hirang, Kecamatan Cempaka, Banjarbaru): ");
                scanf(" %[^\n]", lokasiKegiatan);

                printf("\nData kegiatan berhasil dicatat.\n");
                printf("\nRangkuman Data Kegiatan\n");
                printf("Jenis Kegiatan : %s\n", jenisKegiatan);
                printf("Judul          : %s\n", judulKegiatan);
                printf("Waktu          : %s\n", waktuPelaksanaan);
                printf("Lokasi         : %s\n", lokasiKegiatan);
                valid = 1;
                break;

            case 3:
                printf("Melaksanakan Kegiatan Kerjasama\n\n");
                printf("Nama Pekerjaan/Kegiatan (contoh: Pembuatan Buku Petunjuk Operasional Pengelolaan Fisik Bidang Pariwisata): ");
                scanf(" %[^\n]", namaPekerjaan);

                printf("Mitra Kerjasama (contoh: Dinas Pariwisata Provinsi Kalimantan Selatan): ");
                scanf(" %[^\n]", mitraKerjasama);

                printf("Waktu Pelaksanaan Pekerjaan (contoh: Senin, 05 Agustus 2019 atau Senin - Rabu / 05 - 07 Agustus 2019): ");
                scanf(" %[^\n]", waktuKerjasama);

                printf("Lokasi Kegiatan (contoh: Desa Sungai Hirang, Kecamatan Cempaka, Banjarbaru): ");
                scanf(" %[^\n]", lokasiKerjasama);

                printf("\nData kegiatan kerjasama berhasil dicatat.\n");
                printf("\nRangkuman Data Kegiatan Kerjasama\n");
                printf("Nama Pekerjaan : %s\n", namaPekerjaan);
                printf("Mitra          : %s\n", mitraKerjasama);
                printf("Waktu          : %s\n", waktuKerjasama);
                printf("Lokasi         : %s\n", lokasiKerjasama);
                valid = 1;
                break;

            case 4:

                printf("-> Memberikan Keterangan Ahli\n\n");
                printf("Keperluan Ahli\n");
                printf("(contoh: melakukan pemeriksaan fisik terkait perkara tindak pidana korupsi pada pekerjaan Pembangunan Tebing Jembatan Hata Laut Sungai Tebing Tinggi di Desa Bungur, Kecamatan Bungur, Kabupaten Tapin tahun anggaran 2018)\n");
                printf("Isi: ");
                scanf(" %[^\n]", keperluanAhli);

                printf("No Surat Permintaan Ahli (contoh: B/52/VII/Res3.5/2019/RESKRIM): ");
                scanf(" %[^\n]", noSuratAhli);

                printf("Tanggal Surat Permintaan Ahli (contoh: 17 Juli 2019): ");
                scanf(" %[^\n]", tglSuratAhli);

                printf("Pengirim Surat Permintaan Ahli (contoh: Kepolisian Negara Republik Indonesia Daerah Kalimantan Tengah): ");
                scanf(" %[^\n]", pengirimAhli);

                printf("Hari/Tanggal Panggilan (contoh: Senin, 05 Agustus 2019 atau Senin - Rabu / 05 - 07 Agustus 2019): ");
                scanf(" %[^\n]", hariTanggalPanggilan);

                printf("Tempat Pertemuan (contoh: Satreskrim Polres Kapuas, Jl. Pemuda Km. 3,5 No. 88, Kuala Kapuas): ");
                scanf(" %[^\n]", tempatPertemuan);

                printf("\nData keterangan ahli berhasil dicatat.\n");
                printf("\nRangkuman Data Keterangan Ahli\n");
                printf("Keperluan Ahli         : %s\n", keperluanAhli);
                printf("No Surat Permintaan    : %s\n", noSuratAhli);
                printf("Tanggal Surat          : %s\n", tglSuratAhli);
                printf("Pengirim Surat         : %s\n", pengirimAhli);
                printf("Hari/Tanggal Panggilan : %s\n", hariTanggalPanggilan);
                printf("Tempat Pertemuan       : %s\n", tempatPertemuan);
                valid = 1;
                break;

            case 5:
                printf("Sebagai Narasumber / Pemateri / Pemakalah\n\n");
                printf("Permintaan Sebagai (Narasumber / Pemateri / Pemakalah / Other): ");
                scanf(" %[^\n]", permintaanSebagai);

                printf("No Surat Permintaan (contoh: 266/SCM-PRG/KTT/VII/2019): ");
                scanf(" %[^\n]", noSuratNarsum);

                printf("Tanggal Surat Permintaan (contoh: 02 Juli 2019): ");
                scanf(" %[^\n]", tglSuratNarsum);

                printf("Pengirim Surat Permintaan (contoh: PT. Semesta Centramas): ");
                scanf(" %[^\n]", pengirimNarsum);

                printf("Nama Kegiatan (contoh: Seminar Hari Lingkungan Hidup tahun 2019): ");
                scanf(" %[^\n]", namaKegiatanNarsum);

                printf("Hari/Tanggal Kegiatan (contoh: Senin, 05 Agustus 2019 atau Senin - Rabu / 05 - 07 Agustus 2019): ");
                scanf(" %[^\n]", hariTanggalNarsum);

                printf("Tempat Kegiatan (contoh: Hotel G'Sign, Banjarmasin): ");
                scanf(" %[^\n]", tempatNarsum);

                printf("File Scan Permintaan (contoh: permintaan_narasumber.pdf): ");

                printf("\nData narasumber/pemateri/pemakalah berhasil dicatat.\n");
                printf("\nRangkuman Data Narasumber/Pemateri/Pemakalah\n");
                printf("Permintaan Sebagai : %s\n", permintaanSebagai);
                printf("No Surat           : %s\n", noSuratNarsum);
                printf("Tanggal Surat      : %s\n", tglSuratNarsum);
                printf("Pengirim Surat     : %s\n", pengirimNarsum);
                printf("Nama Kegiatan      : %s\n", namaKegiatanNarsum);
                printf("Hari/Tanggal       : %s\n", hariTanggalNarsum);
                printf("Tempat Kegiatan    : %s\n", tempatNarsum);
                valid = 1;
                break;

            default:
                printf("\nPilihan tidak valid. Silakan pilih angka 1–5.\n");
                valid = 0;
                break;
        }

    } while (!valid);

    printf("==============\nDATA PENGUSUL\n=============="); //menampilkan data pengusul
    for (i = 0; i < jumlahpengusul; i++) {
        printf("\n--- Pengusul #%d ---\n", i + 1);
        printf("Nama                  : %s\n", pengusul[i].nama);
        printf("NIP/NIPK              : %s\n", pengusul[i].nip);
        printf("Pangkat/Golongan      : %s\n", pengusul[i].pangkat);
        printf("Jabatan               : %s\n", pengusul[i].jabatan);
        printf("Program Studi/Homebase: %s\n", pengusul[i].prodi);
    }

    char konfirmasi; //mengkonfirmasi dan submit
    printf("\nApakah semua data sudah benar? ketik y untuk submit : ");
    scanf(" %c", &konfirmasi);

    if (konfirmasi == 'y' || konfirmasi == 'Y') {
        printf("\nData berhasil disubmit.\n");
        printf("Terima kasih! Surat tugas Anda sedang diproses.\n");
    } else {
    printf("\nPengisian dibatalkan. Jalankan program kembali untuk mengedit.\n");
    }

    return 0;
}