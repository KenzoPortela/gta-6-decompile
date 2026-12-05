#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439a9000_1 s_14000bb80_33
#define s_1439a9000_32 s_14134bc10_33
#define s_1439a9000_33 s_140005030_32

struct s_1439a9000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a9000_0) == 16, "");

struct s_1439a9000_0;
struct s_14000bb80_33;

int8_t sub_1439a9000(struct s_1439a9000_0 *a1, struct s_1439a9000_1 *a2);

#ifdef __cplusplus
}
#endif
