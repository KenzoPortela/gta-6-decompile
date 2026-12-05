#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429260c0_0 s_140becc00_33
#define s_1429260e0_32 s_140007210_32
#define s_1428d4fd0_0 s_141b505a0_0

struct s_1429260e0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[572];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[8];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429260e0_0) == 656, "");
struct s_142926170_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[272];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[272];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142926170_0) == 632, "");

struct s_141b505a0_0;
struct s_140becc00_33;
struct s_1429260e0_0;
struct s_142926170_0;

void sub_1429260c0(struct s_1429260c0_0 *a1);
void sub_1429260e0(struct s_1429260e0_0 *a1, uint64_t a2);
void sub_142926140(struct s_1428d4fd0_0 *a1);
int32_t sub_142926170(struct s_142926170_0 *a1);
void sub_1429261b0(void);

#ifdef __cplusplus
}
#endif
