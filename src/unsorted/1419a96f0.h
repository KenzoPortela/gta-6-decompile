#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a96f0_0 s_1404f4ef0_43
#define s_1419a96f0_32 s_140505490_0
#define s_1419a96f0_35 s_140057c80_38
#define s_1419a96f0_36 s_1400095e0_35
#define s_1419a96f0_37 s_140014650_34
#define s_1419a96f0_38 s_1400095e0_35
#define s_1419a96f0_39 s_140014650_34

struct s_1419a96f0_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a96f0_33) == 112, "");
struct s_1419a96f0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a96f0_34) == 72, "");

struct s_1404f4ef0_43;

int32_t sub_1419a96f0(struct s_1419a96f0_0 *a1);

#ifdef __cplusplus
}
#endif
