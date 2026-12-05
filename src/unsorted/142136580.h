#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142136580_34 s_140014650_34
#define s_142136580_35 s_140014650_34
#define s_142136580_36 s_140014650_34
#define s_142136580_37 s_140014650_34
#define s_142136580_38 s_140014650_34

struct s_142136580_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142136580_33) == 72, "");
#define s_142136580_0 class_1466cb1e0
#define s_142136580_32 class_1466cc990

struct class_1466cb1e0;

uint64_t sub_142136580(struct class_1466cb1e0 *a1);

#ifdef __cplusplus
}
#endif
