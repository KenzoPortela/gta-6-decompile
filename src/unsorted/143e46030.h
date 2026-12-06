#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e46030_2 s_140003fc0_0
#define s_143e46150_3 s_143e46030_2
#define s_143e46320_2 s_143e46030_2
#define s_143e46410_2 s_143e46030_2
#define s_143e46150_33 s_1401808c0_33
#define s_143e46320_33 s_1401808c0_33
#define s_143e46410_16 s_1403b6c20_1
#define s_143e46410_32 s_1403b6c20_1

struct s_143e46150_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e46150_32) == 58, "");
struct s_143e46320_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e46320_32) == 58, "");

struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

int32_t sub_143e46030(uint8_t a1, uint32_t a2, struct s_143e46030_2 *a3);
int32_t sub_143e46150(uint8_t a1, uint32_t a2, uint32_t a3, struct s_143e46150_3 *a4);
int32_t sub_143e46320(uint8_t a1, uint32_t a2, struct s_143e46320_2 *a3);
void sub_143e46410(uint64_t a1, uint64_t a2, struct s_143e46410_2 *a3);

#ifdef __cplusplus
}
#endif
