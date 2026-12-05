#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8a180_1 s_144d89dd0_1
#define s_144d89f20_1 s_144d89dd0_1
#define s_144d8a070_1 s_144d89f20_1

struct s_144d89dd0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[9];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d89dd0_1) == 64, "");

struct s_144d89dd0_1;
struct s_144d89dd0_1;
struct s_144d89dd0_1;
struct s_144d89dd0_1;

uint64_t sub_144d89dd0(void *a1, struct s_144d89dd0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5);
uint64_t sub_144d89f20(void *a1, struct s_144d89f20_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5);
void sub_144d8a070(void *a1, struct s_144d8a070_1 *a2, uint8_t a3);
void sub_144d8a180(void *a1, struct s_144d8a180_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
