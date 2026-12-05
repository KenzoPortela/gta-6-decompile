#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca57b0_33 s_140212fd0_33
#define s_141ca60a0_32 s_140212fd0_33
#define s_141ca57b0_32 s_140214df0_32
#define s_141ca60a0_0 s_140214df0_32
#define s_141ca57b0_0 s_1403b78f0_0
#define s_141ca57b0_2 s_14003d350_38
#define s_141ca57b0_35 s_1414a3c10_33
#define s_141ca57b0_36 s_140003fc0_36
#define s_141ca57b0_37 s_14000b5b0_33
#define s_141ca60a0_34 s_1414a3c10_33
#define s_141ca60a0_35 s_140003fc0_36
#define s_141ca60a0_36 s_14000b5b0_33
#define s_141ca60a0_37 s_14000b5b0_33

struct s_141ca57b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca57b0_34) == 72, "");
struct s_141ca60a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca60a0_33) == 72, "");

struct s_1403b78f0_0;
struct s_14003d350_38;
struct s_140214df0_32;

void sub_141ca57b0(struct s_141ca57b0_0 *a1, void *a2, struct s_141ca57b0_2 *a3);
void sub_141ca60a0(struct s_141ca60a0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
