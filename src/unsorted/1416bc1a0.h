#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416bc270_32 s_14013dfc0_33
#define s_1416bc480_32 s_14013dfc0_33
#define s_1416bc950_32 s_14013dfc0_33
#define s_1416bcbf0_32 s_14013dfc0_33
#define s_1416bc270_34 s_1400535c0_34
#define s_1416bc480_33 s_140007210_32
#define s_1416bc480_34 s_140a2c0d0_32
#define s_1416bc480_35 s_1400535c0_34
#define s_1416bc950_33 s_140001440_32
#define s_1416bc950_35 s_1400d0d50_35
#define s_1416bcbf0_33 s_140007210_32
#define s_1416bcbf0_34 s_140a2c0d0_32

struct s_1416bc270_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[52];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc270_33) == 288, "");
struct s_1416bc480_36 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc480_36) == 232, "");
struct s_1416bc950_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bc950_34) == 2352, "");
#define s_1416bc260_0 class_14653d470
#define s_1416bc270_0 class_14653d470
#define s_1416bc480_0 class_14653d470
#define s_1416bc950_0 class_14653d470
#define s_1416bcbf0_0 class_14653d470

struct class_14653d470;
#define s_1409cbdf0_0 class_1464029b0
struct class_1464029b0;

extern uint32_t g_1492dce78;
extern uint32_t g_1492dce7c;
extern uint32_t g_1492dce9c;
extern uint32_t g_1492dcea0;
extern uint32_t g_1492dcec8;

void sub_1416bc250(struct class_14653d470 *a1);
int32_t sub_1416bc260(struct class_14653d470 *a1);
void sub_1416bc270(struct class_14653d470 *a1);
void sub_1416bc470(struct s_1409cbdf0_0 *a1, void *a2);
void sub_1416bc480(struct class_14653d470 *a1);
void sub_1416bc950(struct class_14653d470 *a1);
void sub_1416bcbf0(struct class_14653d470 *a1);

#ifdef __cplusplus
}
#endif
