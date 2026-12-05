#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143014b50_32 s_14164f530_32
#define s_143014b50_33 s_1400095e0_32
#define s_143014b50_34 s_140006c10_32
#define s_143014cb0_0 s_140886720_33

struct s_143014b50_0 {
    uint8_t _pad_0x0[110];
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[65];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[15];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[55];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[28];
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014b50_0) == 376, "");
#define s_143014b50_1 class_1463b7340

struct s_143014b50_0;
#define s_143014b50_1 class_1463b7340
struct class_1463b7340;
struct s_140886720_33;

int8_t sub_143014b50(struct s_143014b50_0 *a1, struct s_143014b50_1 *a2);
void *sub_143014cb0(struct s_143014cb0_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
