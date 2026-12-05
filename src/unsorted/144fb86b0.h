#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb8720_32 s_1400016d0_33
#define s_144fb86b0_32 s_140001440_32
#define s_144fb86b0_33 s_14000e2a0_37
#define s_144fb8950_0 s_140833560_38

struct s_144fb86b0_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[36];
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb86b0_0) == 381, "");
struct s_144fb86b0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb86b0_34) == 1096, "");
struct s_144fb86b0_35 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb86b0_35) == 672, "");
struct s_144fb8720_33 {
    uint8_t _pad_0x0[4148];
    uint8_t f0x1034_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb8720_33) == 4149, "");

struct s_144fb86b0_0;
struct s_140833560_38;

void sub_144fb86b0(struct s_144fb86b0_0 *a1, struct s_144fb8950_0 *a2);
int32_t sub_144fb8720(void *a1, struct s_144fb8950_0 *a2);

#ifdef __cplusplus
}
#endif
