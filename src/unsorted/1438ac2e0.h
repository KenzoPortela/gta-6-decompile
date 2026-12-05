#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ac2e0_35 s_1400016d0_33
#define s_1438ac2e0_0 s_140090fb0_0
#define s_1438ac2e0_32 s_140001550_32
#define s_1438ac2e0_33 s_14004cb50_0
#define s_1438ac2e0_36 s_140003340_34
#define s_1438ac2e0_37 s_14001cf20_0
#define s_1438ac2e0_38 s_140003a10_33
#define s_1438ac2e0_39 s_1408fcb20_33

struct s_1438ac2e0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[14];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ac2e0_34) == 56, "");

struct s_14004dc20_0;
struct s_140090fb0_0;

int32_t sub_1438ac2e0(struct s_1438ac2e0_0 *a1, struct s_14004dc20_0 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
