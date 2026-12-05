#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141438300_32 s_1400016d0_33
#define s_141438560_0 s_1400016d0_33
#define s_141438560_33 s_1400016d0_33
#define s_141438300_33 s_14005c700_43
#define s_141438300_34 s_14079f860_32
#define s_141438560_32 s_1410b3950_37

struct s_141438300_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141438300_0) == 224, "");
#define s_141438560_34 class_1463e5de0

struct s_141438300_0;
struct s_1400016d0_33;

int8_t sub_141438300(struct s_141438300_0 *a1);
int8_t sub_141438560(struct s_141438560_0 *a1);

#ifdef __cplusplus
}
#endif
