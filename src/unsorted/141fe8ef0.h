#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe8ef0_34 s_14074f120_34
#define s_141fe8ef0_36 s_140001440_32
#define s_141fe8ef0_37 s_1400fb700_33

struct s_141fe8ef0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[876];
    uint8_t f0x37c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe8ef0_32) == 893, "");
struct s_141fe8ef0_33 {
    uint8_t _pad_0x0[892];
    uint8_t f0x37c_8;
    uint8_t _pad_0x37d[6];
    uint8_t f0x383_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe8ef0_33) == 900, "");
struct s_141fe8ef0_35 {
    uint8_t _pad_0x0[836];
    uint8_t f0x344_8;
    uint8_t _pad_0x345[62];
    uint8_t f0x383_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe8ef0_35) == 900, "");

extern uint64_t g_147efccc0;
extern uint8_t g_147efccc8[];

int32_t sub_141fe8ef0(void);

#ifdef __cplusplus
}
#endif
