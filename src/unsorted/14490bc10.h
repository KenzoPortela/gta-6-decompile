#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14490c420_35 s_1400e24b0_32
#define s_14490be10_32 s_14010ab40_32
#define s_14490be10_33 s_14010ab40_32
#define s_14490c210_32 s_14010ab40_32
#define s_14490c210_33 s_14010ab40_32
#define s_14490be10_0 s_1410eb190_0
#define s_14490c210_0 s_1410eb190_0
#define s_14490c3d0_0 s_1410eb190_0
#define s_14490c420_0 s_1410eb190_0
#define s_14490c800_0 s_1410eb190_0
#define s_14490ca20_0 s_1410eb190_0
#define s_14490bc40_32 s_1400189b0_35
#define s_14490bca0_33 s_140096f50_37
#define s_14490bca0_34 s_140014250_35
#define s_14490bca0_35 s_140051bc0_1
#define s_14490be10_34 s_1410eb010_34
#define s_14490be10_35 s_14001de10_33
#define s_14490be10_36 s_14001de10_33
#define s_14490be10_37 s_14039dc10_71
#define s_14490be10_38 s_14001de10_33
#define s_14490be10_39 s_14039dc10_72
#define s_14490c210_34 s_14001de10_33
#define s_14490c420_32 s_14001de10_33
#define s_14490c800_32 s_14490c420_33
#define s_14490c800_33 s_14490c420_34
#define s_14490c800_34 s_1400095a0_32
#define s_14490c800_35 s_1400095a0_32
#define s_14490cb10_32 s_14001bfc0_32
#define s_14490ce10_32 s_1400189b0_35

struct s_14490bca0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14490bca0_32) == 64, "");
struct s_14490bd90_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14490bd90_1) == 32, "");
struct s_14490c420_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14490c420_1) == 15160, "");
struct s_14490c420_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14490c420_33) == 34, "");
struct s_14490c420_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14490c420_34) == 40, "");

struct class_146697f20;
struct class_146699e40;
struct s_14490bd90_1;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

uint64_t class_146697f20__vf16(void);
uint64_t sub_14490be10(struct class_146697f20 *a1, uint32_t a2);
void sub_14490c210(struct class_146697f20 *a1, uint32_t a2);
void sub_14490c3d0(struct class_146697f20 *a1);
void sub_14490c420(struct class_146697f20 *a1, struct class_146699e40 *a2);
void sub_14490c800(struct class_146697f20 *a1, struct s_144efb860_0 *a2);
int32_t sub_14490ca20(struct class_146697f20 *a1);
void sub_14490cb10(struct class_146699e40 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
