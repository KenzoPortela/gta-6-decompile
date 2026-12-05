#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb2390_32 s_14003d350_38
#define s_144fb2390_33 s_1400c87d0_33
#define s_144fb2390_35 s_1400c87d0_33
#define s_144fb2390_36 s_1400c87d0_33
#define s_144fb2390_37 s_1400c87d0_33
#define s_144fb2390_38 s_1400c87d0_33
#define s_144fb2390_39 s_1400c87d0_33

struct s_144fb2390_34 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[89];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[120];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb2390_34) == 233, "");

extern uint32_t g_147bde77c;

int8_t sub_144fb2390(void *a1);

#ifdef __cplusplus
}
#endif
