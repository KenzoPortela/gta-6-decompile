#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c05d30_0 s_1400016d0_33
#define s_141c06010_0 s_1400016d0_33
#define s_141c06010_36 s_1402112f0_0
#define s_141c05d30_32 s_140003730_35
#define s_141c05d30_33 s_140001440_32
#define s_141c05d30_34 s_140da1fb0_47
#define s_141c05d30_35 s_14149f750_34
#define s_141c05f50_0 s_14018f440_32
#define s_141c05f50_33 s_14006a130_0
#define s_141c06010_32 s_1405ea910_33
#define s_141c06010_33 s_140da1fb0_47
#define s_141c06010_34 s_140544730_49
#define s_141c06010_35 s_140007340_32
#define s_141c06010_37 s_140001440_32
#define s_141c06010_38 s_140001440_34

struct s_141c05f50_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[148];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c05f50_32) == 176, "");

struct s_1400016d0_33;
struct s_14018f440_32;
struct s_1400016d0_33;

int32_t sub_141c05d30(struct s_141c05d30_0 *a1);
int32_t sub_141c05f50(struct s_141c05f50_0 *a1, uint32_t a2);
int32_t sub_141c06010(struct s_141c06010_0 *a1);

#ifdef __cplusplus
}
#endif
