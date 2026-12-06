#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193c400_0 s_1400095e0_35
#define s_14193c400_1 s_1400095e0_35

struct s_14193c320_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c320_0) == 16, "");
struct s_14193c320_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c320_32) == 16, "");

struct s_14193c320_0;
struct s_1400095e0_35;
struct s_1400095e0_35;

int8_t sub_14193c320(struct s_14193c320_0 *a1);
int8_t sub_14193c400(struct s_14193c400_0 *a1, struct s_14193c400_1 *a2);

#ifdef __cplusplus
}
#endif
