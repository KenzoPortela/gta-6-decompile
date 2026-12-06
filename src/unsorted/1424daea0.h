#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424daf50_2 s_1400016d0_33
#define s_1424db1f0_0 s_140dff7a0_0
#define s_1424daea0_1 s_14007cb10_16
#define s_1424db1f0_33 s_1424daea0_1
#define s_1424daea0_32 s_140502f70_0
#define s_1424daf10_33 s_140502f70_0
#define s_1424daf50_3 s_140536990_0
#define s_1424daf50_32 s_1400019e0_34
#define s_1424daf50_33 s_140127da0_36
#define s_1424daf50_34 s_1400019e0_34
#define s_1424db0f0_32 s_140001440_34
#define s_1424db1a0_32 s_140001440_32

struct s_1424daea0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424daea0_0) == 29, "");
struct s_1424daf10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424daf10_0) == 16, "");
struct s_1424daf10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424daf10_32) == 29, "");
struct s_1424db1a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424db1a0_0) == 16, "");
struct s_1424db1f0_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424db1f0_32) == 112, "");

struct class_1465a8b10;
struct s_1424daea0_0;
struct s_14007cb10_16;
struct s_1424daf10_0;
struct s_1400016d0_33;
struct s_140536990_0;
struct s_1424db1a0_0;
struct s_140dff7a0_0;

void sub_1424daea0(struct s_1424daea0_0 *a1, struct s_1424daea0_1 *a2);
int32_t sub_1424daf10(struct s_1424daf10_0 *a1);
void sub_1424daf50(struct class_1465a8b10 *a1, void *a2, struct s_1424daf50_2 *a3, struct s_1424daf50_3 *a4);
uint64_t sub_1424db0f0(void *a1);
uint64_t sub_1424db1a0(struct s_1424db1a0_0 *a1);
int32_t sub_1424db1f0(struct s_1424db1f0_0 *a1);

#ifdef __cplusplus
}
#endif
