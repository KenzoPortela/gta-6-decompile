#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413fe090_0 s_1413fe010_0
#define s_1413fe090_1 s_140001550_33
#define s_1413fe090_33 s_14000b5b0_32
#define s_1413fe110_32 s_140001440_32

struct s_1413fe010_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[7920];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[180];
    uint32_t f0x1fc4_32;
    uint64_t f0x1fc8_64;
    uint32_t f0x1fd0_32;
    uint32_t f0x1fd4_32;
    uint8_t _pad_0x1fd8[16];
    uint64_t f0x1fe8_64;
    uint64_t f0x1ff0_64;
    uint64_t f0x1ff8_64;
    uint8_t _pad_0x2000[48];
    uint32_t f0x2030_32;
    uint8_t _pad_0x2034[37];
    uint8_t f0x2059_8;
    uint8_t f0x205a_8;
    uint8_t f0x205b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe010_0) == 8284, "");
struct s_1413fe090_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fe090_32) == 24, "");

struct s_1413fe010_0;
struct s_1413fe010_0;
struct s_140001550_33;

void sub_1413fe010(struct s_1413fe010_0 *a1);
void sub_1413fe090(struct s_1413fe090_0 *a1, struct s_1413fe090_1 *a2);
void *sub_1413fe110(uint64_t a1);

#ifdef __cplusplus
}
#endif
