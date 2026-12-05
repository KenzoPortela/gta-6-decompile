#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144782160_0 s_14002d460_32
#define s_144782180_0 s_14002d460_32
#define s_144782180_1 s_140101200_32
#define s_1447821b0_0 s_140034d40_0

struct s_144782160_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144782160_1) == 72, "");

struct s_14002d460_32;
struct s_144782160_1;
struct s_14002d460_32;
struct s_140101200_32;
struct s_140034d40_0;
#define s_1450297c0_1 class_14667eb80
struct class_14667eb80;

void sub_144782160(struct s_144782160_0 *a1, struct s_144782160_1 *a2, uint32_t a3);
void sub_144782180(struct s_144782180_0 *a1, struct s_144782180_1 *a2, uint32_t a3);
void sub_1447821a0(struct s_1447821b0_0 *a1, uint32_t a2, struct s_1450297c0_1 *a3);

#ifdef __cplusplus
}
#endif
