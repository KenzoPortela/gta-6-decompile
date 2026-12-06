#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144961d20_32 s_140150220_38
#define s_144961d30_0 s_140095400_0

struct s_144961d20_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961d20_0) == 32, "");
struct s_144961d30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144961d30_32) == 24, "");

struct s_144961d20_0;
struct s_140095400_0;

int8_t sub_144961d20(struct s_144961d20_0 *a1);
int8_t sub_144961d30(struct s_144961d30_0 *a1);

#ifdef __cplusplus
}
#endif
