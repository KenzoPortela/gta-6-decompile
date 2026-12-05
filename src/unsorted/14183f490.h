#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183f550_0 s_1401013c0_1
#define s_14183f6f0_0 s_1401013c0_1
#define s_14183f550_32 s_1400ffe30_32

struct s_14183f490_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t f0xec_8;
    uint16_t f0xed_16;
    uint8_t f0xef_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183f490_0) == 240, "");
struct s_14183f650_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183f650_0) == 60, "");
struct s_14183f6f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[47];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[166];
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183f6f0_1) == 275, "");

struct s_14183f490_0;
struct s_1401013c0_1;
struct s_14183f650_0;
struct s_1401013c0_1;
struct s_14183f6f0_1;

extern const v256_t g_146170d00;

struct s_14183f490_0 *sub_14183f490(struct s_14183f490_0 *a1, struct s_14183f6f0_1 *a2);
int8_t sub_14183f550(struct s_14183f550_0 *a1, uint32_t a2);
struct s_14183f650_0 *sub_14183f650(struct s_14183f650_0 *a1);
int8_t sub_14183f680(void *a1, uint16_t a2, int32_t a3, void *a4);
void sub_14183f6f0(struct s_14183f6f0_0 *a1, struct s_14183f6f0_1 *a2);

#ifdef __cplusplus
}
#endif
