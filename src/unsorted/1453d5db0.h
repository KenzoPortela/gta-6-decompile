#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d5db0_1 s_140004430_0
#define s_1453d5db0_0 s_1400095e0_35
#define s_1453d5ea0_1 s_14000c2f0_34

struct s_1453d5ea0_0 {
    uint8_t _pad_0x0[291176];
    uint64_t f0x47168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d5ea0_0) == 291184, "");

struct s_1400095e0_35;
struct s_140004430_0;
struct s_1453d5ea0_0;
struct s_14000c2f0_34;

uint64_t sub_1453d5db0(struct s_1453d5db0_0 *a1, struct s_1453d5db0_1 *a2, void *a3, uint64_t a4);
uint64_t sub_1453d5ea0(struct s_1453d5ea0_0 *a1, struct s_1453d5ea0_1 *a2);

#ifdef __cplusplus
}
#endif
