#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145484d50_32 s_1400682f0_33
#define s_145484d50_34 s_140032130_34
#define s_145484d50_35 s_140001440_34
#define s_145484d50_36 s_14004cb50_0
#define s_145484d50_37 s_1400fd5e0_32
#define s_145484d50_38 s_140005030_32

struct s_145484d50_33 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145484d50_33) == 64, "");

void sub_145484d50(void);

#ifdef __cplusplus
}
#endif
