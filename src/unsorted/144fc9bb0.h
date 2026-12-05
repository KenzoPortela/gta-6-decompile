#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc9c10_3 s_140034e90_1
#define s_144fc9c10_2 s_140075fa0_33
#define s_144fc9c10_0 s_140676450_32
#define s_144f50b70_1 s_140539a60_32

struct s_144fc9bb0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc9bb0_32) == 232, "");
struct s_144fc9bb0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc9bb0_33) == 152, "");

struct s_140539a60_32;
struct s_140676450_32;
struct s_140075fa0_33;
struct s_140034e90_1;

uint64_t sub_144fc9bb0(struct s_144fc9c10_0 *a1, struct s_144fc9c10_3 *a2, uint64_t a3, uint32_t a4);
int8_t sub_144fc9c10(struct s_144fc9c10_0 *a1, struct s_144f50b70_1 *a2, struct s_144fc9c10_2 *a3, struct s_144fc9c10_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
