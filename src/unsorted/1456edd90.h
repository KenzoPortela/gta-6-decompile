#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456efb40_32 s_1400019e0_34
#define s_1456efb80_32 s_140001550_32
#define s_1456efb80_33 s_140003a10_33
#define s_1456efb80_34 s_140003fc0_33
#define s_1456efd10_32 s_140001550_32
#define s_1456efd10_33 s_140003a10_33
#define s_1456f09b0_32 s_14000b5b0_33
#define s_1456f09b0_33 s_1400019e0_34
#define s_1456f0b70_33 s_1456f0b70_32
#define s_1456f0b70_34 s_1456f0b70_32
#define s_1456f0b70_35 s_1456f0b70_32
#define s_1456f0b70_36 s_1456f0b70_32
#define s_1456f0b70_37 s_1456f0b70_32
#define s_1456f0b70_38 s_1456f0b70_32
#define s_1456f0b70_39 s_1456f0b70_32
#define s_1456f0b70_40 s_1456f0b70_32

struct s_1456efb20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456efb20_0) == 156, "");
struct s_1456f0b70_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f0b70_32) == 53, "");
#define s_1456efb40_0 class_146398cd8
#define s_1456efd10_0 class_146398cd8

struct class_146205310;
struct class_146398cd8;
struct s_1456efb20_0;

extern const uint8_t g_146205310[];
extern const uint8_t g_146398cd8[];
extern const uint8_t g_1463a4500[];
extern uint8_t g_147ed6fb0[];

struct s_1456efb20_0 *sub_1456efb20(struct s_1456efb20_0 *a1);
void sub_1456f0aa0(void *a1);
int32_t sub_1456f0b70(void *a1);

#ifdef __cplusplus
}
#endif
