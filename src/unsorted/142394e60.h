#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142394f40_0 s_142394e60_0
#define s_142395320_0 s_142394e60_0
#define s_142394e60_32 s_140001140_32
#define s_142394ee0_33 s_141d6fe80_1
#define s_1423953d0_32 s_140001140_32

struct s_142394e60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142394e60_0) == 72, "");
struct s_142394ee0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142394ee0_0) == 48, "");
struct s_142394ee0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[724];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[16];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[100];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142394ee0_32) == 868, "");

struct s_142394e60_0;
struct s_142394ee0_0;
struct s_142394e60_0;
struct s_142394e60_0;

extern const uint8_t g_1461ce1e0[];
extern const uint8_t g_1461ce1ec[];
extern const uint8_t g_1461ce1f8[];
extern const uint8_t g_1461ce204[];
extern const uint8_t g_1461ce214[];
extern const uint8_t g_1461ce224[];

uint64_t sub_142394e60(struct s_142394e60_0 *a1);
void sub_142394ee0(struct s_142394ee0_0 *a1);
void sub_142394f40(struct s_142394f40_0 *a1);
void sub_1423951f0(struct s_142394f40_0 *a1);
void *sub_142395200(void *a1, void *a2);
void sub_142395210(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_142395270(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_1423952d0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_142395320(struct s_142395320_0 *a1);
int32_t sub_142395390(int32_t a1);
int32_t sub_1423953b0(uint32_t a1, uint32_t a2);
uint64_t sub_1423953d0(struct s_142395320_0 *a1);

#ifdef __cplusplus
}
#endif
