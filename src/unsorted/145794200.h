#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145794230_0 s_140083b20_1
#define s_145794230_1 s_140083b20_1
#define s_145794210_0 s_143025680_43
#define s_145794210_2 s_143025680_43
#define s_145794440_1 s_145794290_1
#define s_140bc95a0_1 s_1400016d0_33

struct s_145794290_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[184];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[4];
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[16];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[24];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[20];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[20];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[36];
            uint16_t f0x158_16;
            uint8_t _pad_0x15a[10];
            uint32_t f0x164_32;
            uint8_t _pad_0x168[4];
            uint32_t f0x16c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[225];
            uint8_t f0xe1_8;
            uint8_t _pad1_0xe2[130];
            uint64_t f0x164_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145794290_1) == 368, "");
#define s_145794290_0 class_1463b7340
#define s_145794440_0 class_1463b7340

struct s_1400016d0_33;
struct s_143025680_43;
struct s_143025680_43;
struct s_140083b20_1;
struct s_140083b20_1;
#define s_145794290_0 class_1463b7340
struct class_1463b7340;
struct s_145794290_1;
#define s_145794440_0 class_1463b7340
struct class_1463b7340;
struct s_145794290_1;

int32_t sub_145794200(struct s_145794290_0 *a1, struct s_145794290_1 *a2, void *a3);
int8_t sub_145794210(struct s_145794210_0 *a1, uint16_t a2, struct s_145794210_2 *a3, uint16_t a4, uint8_t a5);
int32_t sub_145794230(struct s_145794230_0 *a1, struct s_145794230_1 *a2, struct s_140bc95a0_1 *a3);
int32_t sub_145794290(struct s_145794290_0 *a1, struct s_145794290_1 *a2, void *a3);
int8_t sub_145794440(struct s_145794440_0 *a1, struct s_145794440_1 *a2);

#ifdef __cplusplus
}
#endif
