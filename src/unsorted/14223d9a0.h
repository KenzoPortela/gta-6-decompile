#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223d9c0_0 s_140095400_0
#define s_14501bc50_0 s_1407ccb90_0
#define s_1407ccb90_0 s_140250010_38

struct s_14223d9c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223d9c0_32) == 64, "");

struct s_140095400_0;
struct s_140250010_38;

int32_t sub_14223d9a0(struct s_14501bc50_0 *a1);
int8_t sub_14223d9c0(struct s_14223d9c0_0 *a1);

#ifdef __cplusplus
}
#endif
