#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a79ed0_32 s_14002cb00_35
#define s_144a79dc0_32 s_140006000_32
#define s_144a79ed0_1 s_140005030_32
#define s_144a79ed0_34 s_140006000_32

struct s_144a79dc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a79dc0_0) == 16, "");
struct s_144a79ed0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a79ed0_0) == 16, "");
struct s_144a79ed0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a79ed0_33) == 16, "");

struct s_144a79dc0_0;
struct s_144a79ed0_0;
struct s_140005030_32;

extern const uint8_t g_1466ce550[];
extern const uint8_t g_1466ce580[];

void sub_144a79dc0(struct s_144a79dc0_0 *a1, uint64_t a2, void *a3);
void sub_144a79ed0(struct s_144a79ed0_0 *a1, struct s_144a79ed0_1 *a2, void *a3, uint64_t a4);
__regs_t sub_144a7a330(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
double sub_144a7a470(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
