#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a01190_38 s_140b96f50_2
#define s_143a01190_32 s_140001550_32
#define s_143a01190_33 s_140003ab0_36
#define s_143a01190_35 s_140930870_35
#define s_143a01190_36 s_140003ab0_36
#define s_143a01190_37 s_140003a10_33
#define s_143a01190_39 s_140003ab0_36
#define s_143a01190_40 s_140003a10_33
#define s_143a01190_41 s_140003a10_33
#define s_143a01190_42 s_140003a10_33
#define s_143a01190_43 s_140003a10_33
#define s_143a01190_44 s_140003a10_33

struct s_143a01190_34 {
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[46];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a01190_34) == 72, "");

void *sub_143a01190(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
