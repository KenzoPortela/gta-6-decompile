#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e0bc0_0 s_1400016d0_33
#define s_1457e0b40_1 s_140083b20_1
#define s_1457e0ba0_0 s_140083b20_1
#define s_1457e0ba0_1 s_140083b20_1
#define s_1457e0de0_1 s_140083b20_1
#define s_1457e0f80_1 s_140083b20_1
#define s_1457e0bc0_32 s_140102500_35
#define s_1457e0bc0_34 s_14003d350_38
#define s_1457e0bc0_35 s_1400019e0_34
#define s_1457e0bc0_36 s_1400019e0_34
#define s_140bc95a0_1 s_1400016d0_33

struct s_1457e0bc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[28];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[24];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[20];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[52];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[4];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[19];
            uint32_t f0x170_32;
            uint32_t f0x174_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[225];
            uint8_t f0xe1_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e0bc0_1) == 376, "");
#define s_1457e0bc0_33 class_14621e7e0
#define s_1457e0b40_0 class_1463b7340
#define s_1457e0de0_0 class_1463b7340
#define s_1457e0f80_0 class_1463b7340

struct s_1400016d0_33;
#define s_1457e0b40_0 class_1463b7340
struct class_1463b7340;
struct s_140083b20_1;
struct s_140083b20_1;
struct s_140083b20_1;
struct s_1400016d0_33;
struct s_1457e0bc0_1;
#define s_1457e0de0_0 class_1463b7340
struct class_1463b7340;
struct s_140083b20_1;
#define s_1457e0f80_0 class_1463b7340
struct class_1463b7340;
struct s_140083b20_1;

int32_t sub_1457e0b30(struct s_1457e0de0_0 *a1, struct s_1457e0de0_1 *a2, void *a3);
struct s_1457e0b40_0 *sub_1457e0b40(struct s_1457e0b40_0 *a1, struct s_1457e0b40_1 *a2);
int32_t sub_1457e0ba0(struct s_1457e0ba0_0 *a1, struct s_1457e0ba0_1 *a2, struct s_140bc95a0_1 *a3);
void sub_1457e0bc0(struct s_1457e0bc0_0 *a1, struct s_1457e0bc0_1 *a2);
int32_t sub_1457e0de0(struct s_1457e0de0_0 *a1, struct s_1457e0de0_1 *a2, void *a3);
int8_t sub_1457e0f80(struct s_1457e0f80_0 *a1, struct s_1457e0f80_1 *a2);

#ifdef __cplusplus
}
#endif
