#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9ad50_0 s_1400016d0_33
#define s_142d9ad50_33 s_1400016d0_33
#define s_142d9ad50_3 s_1404f8150_0
#define s_142d9b190_32 s_140adeba0_0
#define s_142d9ab10_34 s_140ee4420_35
#define s_142d9acf0_0 s_14295c530_32
#define s_142d9ad50_2 s_140006c10_32
#define s_142d9ad50_32 s_140001550_32
#define s_142d9ad50_35 s_1403c84d0_38
#define s_142d9ad50_36 s_140003a10_33
#define s_142d9ad50_38 s_140065f80_16
#define s_142d9ad50_39 s_140003a10_33
#define s_142d9ad50_40 s_140003a10_33
#define s_142d9ad50_41 s_140001440_34
#define s_142d9b190_16 s_141173760_34
#define s_142d9b200_1 s_142d9b200_0
#define s_142d9b240_1 s_140006c10_32
#define s_142d9b550_0 s_140103c40_33
#define s_142d9b930_1 s_142d9b930_0

struct s_142d9ab10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9ab10_0) == 66, "");
struct s_142d9ad50_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[17];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9ad50_34) == 94, "");
struct s_142d9ad50_37 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9ad50_37) == 5154, "");
struct s_142d9b200_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9b200_0) == 108, "");
struct s_142d9b8f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9b8f0_0) == 60, "");
struct s_142d9b930_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9b930_0) == 124, "");
#define s_142d9ab10_32 class_1462e6510
#define s_142d9b970_0 class_1462e6510
#define s_142d9ab10_33 class_14653e240

struct s_142d9ab10_0;
struct s_14295c530_32;
struct s_1400016d0_33;
struct s_140006c10_32;
struct s_1404f8150_0;
struct s_141173760_34;
struct s_142d9b200_0;
struct s_142d9b200_0;
struct s_140006c10_32;
struct s_140103c40_33;
struct s_142d9b8f0_0;
struct s_142d9b930_0;
struct s_142d9b930_0;
#define s_142d9b970_0 class_1462e6510
struct class_1462e6510;

void sub_142d9ab10(struct s_142d9ab10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_142d9acf0(struct s_142d9acf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int8_t sub_142d9ad50(struct s_142d9ad50_0 *a1, void *a2, struct s_142d9ad50_2 *a3, struct s_142d9ad50_3 *a4, uint64_t a5);
struct s_142d9b190_16 *sub_142d9b190(void *a1);
void sub_142d9b200(struct s_142d9b200_0 *a1, struct s_142d9b200_1 *a2);
void sub_142d9b240(void *a1, struct s_142d9b240_1 *a2, void *a3, int32_t a4, uint64_t a5);
void sub_142d9b550(struct s_142d9b550_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_142d9b8f0(struct s_142d9b8f0_0 *a1);
void sub_142d9b930(struct s_142d9b930_0 *a1, struct s_142d9b930_1 *a2);
uint64_t sub_142d9b970(struct s_142d9b970_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
