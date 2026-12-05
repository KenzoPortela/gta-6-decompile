#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebcb20_0 s_14026f7a0_0
#define s_144ebcb20_32 s_14026f7a0_32
#define s_144ebcb20_34 s_14026f7a0_33
#define s_144ebcb20_1 s_140049ac0_43
#define s_144ebcb20_33 s_140188910_0
#define s_144ebcb20_35 s_1400044d0_32
#define s_144ebcb20_37 s_1415d3270_34
#define s_144ebcb20_38 s_1400b5480_35
#define s_144ebcb20_39 s_14040e420_33
#define s_144ebcb20_40 s_14040e420_33

struct s_144ebcb20_36 {
    uint8_t _pad_0x0[4496];
    uint8_t f0x1190_8;
    uint8_t _pad_0x1191[255];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebcb20_36) == 4756, "");

struct s_14026f7a0_0;
struct s_140049ac0_43;

uint64_t sub_144ebcb20(struct s_144ebcb20_0 *a1, struct s_144ebcb20_1 *a2);

#ifdef __cplusplus
}
#endif
