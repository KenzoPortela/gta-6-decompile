#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141eb6880_0 s_140261fe0_0
#define s_141eb6880_32 s_1400682f0_33
#define s_141eb6880_34 s_140070340_33
#define s_141eb6880_35 s_1401ce460_34
#define s_141eb6880_36 s_140001550_32
#define s_141eb6880_38 s_140113f50_32
#define s_141eb6880_39 s_1401ce460_34
#define s_141eb6880_40 s_140261fe0_0
#define s_141eb6880_41 s_14001a900_38
#define s_141eb6880_42 s_1400682f0_33
#define s_141eb6880_43 s_1400682f0_33

struct s_141eb6880_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb6880_33) == 48, "");
struct s_141eb6880_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb6880_37) == 56, "");

struct s_140261fe0_0;

void sub_141eb6880(struct s_141eb6880_0 *a1);

#ifdef __cplusplus
}
#endif
