#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd4a00_0 s_140013e80_0
#define s_144dd4a00_32 s_14061c3e0_34
#define s_144dd4bc0_0 s_1402531e0_0
#define s_144dd4bc0_32 s_142779fc0_1
#define s_144dd4ec0_1 s_144dd4bc0_32
#define s_144dd5250_0 s_144dd4ec0_0
#define s_144dd4ec0_32 s_1402452f0_33

struct s_144dd4ec0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd4ec0_0) == 32, "");

struct s_140013e80_0;
struct s_1402531e0_0;
struct s_144dd4ec0_0;
struct s_142779fc0_1;
struct s_144dd4ec0_0;

void sub_144dd4a00(struct s_144dd4a00_0 *a1);
void sub_144dd4bc0(struct s_144dd4bc0_0 *a1);
void sub_144dd4ec0(struct s_144dd4ec0_0 *a1, struct s_144dd4ec0_1 *a2);
void sub_144dd5250(struct s_144dd5250_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
