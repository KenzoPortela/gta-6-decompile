#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144388b50_0 s_140295220_33
#define s_144388b50_33 s_14001a900_38

struct s_144388b50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144388b50_32) == 16, "");

struct s_140295220_33;

int8_t sub_144388b50(struct s_144388b50_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
