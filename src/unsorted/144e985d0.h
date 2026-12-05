#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e98890_0 s_144e98720_32
#define s_144e988c0_0 s_144e98720_32

struct s_144e98720_32 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e98720_32) == 32, "");

struct s_144e98720_32;
struct s_144e98720_32;

extern uint32_t g_149e476f8;

uint64_t sub_144e985d0(uint64_t a1);
int8_t sub_144e98660(uint64_t a1, void *a2, void *a3);
uint64_t sub_144e986c0(void *a1);
uint64_t sub_144e98720(void *a1, uint32_t a2, uint16_t a3);
void *sub_144e98890(struct s_144e98890_0 *a1);
void sub_144e988c0(struct s_144e988c0_0 *a1, uint32_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
