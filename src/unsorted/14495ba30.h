#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14495ba50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ba50_0) == 16, "");
struct s_14495ba50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ba50_32) == 12, "");
struct s_14495ba50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ba50_33) == 24, "");
struct s_14495ba50_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495ba50_34) == 24, "");

struct s_144953700_0;
struct s_14495ba50_0;

int32_t sub_14495ba30(struct s_144953700_0 *a1, uint32_t a2);
int32_t sub_14495ba50(struct s_14495ba50_0 *a1);

#ifdef __cplusplus
}
#endif
