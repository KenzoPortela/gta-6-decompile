#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb4b70_0 s_14002d460_32
#define s_144cb4b70_32 s_14016e410_2
#define s_144cb4bb0_0 s_14002d460_32
#define s_144cb4bb0_32 s_14000b8b0_2
#define s_144cb4bf0_0 s_14002d460_32
#define s_144cb4bf0_32 s_1400cacd0_33

struct s_144cb4b70_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4b70_1) == 72, "");
struct s_144cb4bb0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4bb0_1) == 72, "");
struct s_144cb4bf0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4bf0_1) == 72, "");

struct s_14002d460_32;
struct s_144cb4b70_1;
struct s_14002d460_32;
struct s_144cb4bb0_1;
struct s_14002d460_32;
struct s_144cb4bf0_1;

void sub_144cb4b70(struct s_144cb4b70_0 *a1, struct s_144cb4b70_1 *a2, uint32_t a3);
void sub_144cb4bb0(struct s_144cb4bb0_0 *a1, struct s_144cb4bb0_1 *a2, uint32_t a3);
void sub_144cb4bf0(struct s_144cb4bf0_0 *a1, struct s_144cb4bf0_1 *a2, uint32_t a3);
int32_t sub_144cb4c10(uint8_t a1);

#ifdef __cplusplus
}
#endif
