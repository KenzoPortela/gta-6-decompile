#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142891580_36 s_1428907b0_34
#define s_142891580_40 s_1428907b0_34
#define s_142891580_37 s_1428907b0_35
#define s_142891580_32 s_1428907b0_32
#define s_142891580_34 s_140080c20_0
#define s_142891580_38 s_14056fec0_51
#define s_142891580_39 s_14003aff0_32
#define s_1428919f0_32 s_1400535c0_34
#define s_1428919f0_33 s_1400535c0_34
#define s_1428919f0_34 s_1400682f0_32
#define s_142891b60_0 s_140014c20_0

struct s_142891580_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142891580_33) == 24, "");
struct s_142891580_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142891580_35) == 24, "");

struct class_1462faa40;
struct class_14659e650;
struct s_140014c20_0;

extern const uint8_t g_1462faa40[];
extern uint64_t g_14692e650;

int8_t sub_142891b60(struct s_142891b60_0 *a1);
struct class_14659e650 *class_1462faa40__vf8(void);

#ifdef __cplusplus
}
#endif
