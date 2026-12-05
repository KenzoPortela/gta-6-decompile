#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141736ef0_32 s_1400016d0_33
#define s_141737010_33 s_140539020_0
#define s_141736ef0_34 s_14089e410_0
#define s_141736ef0_33 s_140480eb0_39
#define s_141736ef0_35 s_1412e17b0_36
#define s_141737010_32 s_14000a5e0_32
#define s_14089efc0_0 s_1400016d0_33

struct s_141736ef0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141736ef0_36) == 76, "");

struct class_146343980;
struct s_1400016d0_33;

int32_t sub_141737010(struct s_14089efc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
