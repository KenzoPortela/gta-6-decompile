#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418a9dd0_32 s_1400016d0_33
#define s_1418a9dd0_0 s_1400b3550_1
#define s_1418a9d10_32 s_140116260_33
#define s_1418a9d10_33 s_140003730_35
#define s_1418a9d10_34 s_140001440_34
#define s_1418a9d10_35 s_140351040_33
#define s_1418a9dd0_34 s_14003aff0_32

struct s_1418a9dd0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8144];
    uint64_t f0x1fe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9dd0_33) == 8176, "");

struct s_1400b3550_1;

void sub_1418a9d10(uint32_t a1);
int8_t sub_1418a9dd0(struct s_1418a9dd0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
