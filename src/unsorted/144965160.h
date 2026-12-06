#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144965160_0 s_144965020_0

struct s_144965180_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965180_32) == 12, "");
struct s_144965180_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965180_33) == 24, "");

struct s_144965020_0;

int32_t sub_144965160(struct s_144965160_0 *a1, uint8_t a2);
int32_t sub_144965180(void *a1);

#ifdef __cplusplus
}
#endif
