#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133d120_32 s_14003bf10_33
#define s_14133d200_1 s_14111ba00_44

struct s_14133d200_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133d200_0) == 54, "");
#define s_14133d140_32 class_146628a10

struct s_14133d200_0;
struct s_14111ba00_44;

extern uint32_t g_1499fef44;
extern uint64_t g_149ab1468;

uint64_t sub_14133d110(struct s_14133d200_1 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_14133d120(struct s_14133d200_1 *a1, uint64_t a2, uint32_t a3, uint8_t a4);
struct s_14133d200_0 *sub_14133d140(struct s_14133d200_1 *a1, uint64_t a2, uint8_t a3, uint8_t a4);
struct s_14133d200_0 *sub_14133d200(struct s_14133d200_0 *a1, struct s_14133d200_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);
void sub_14133d370(void *a1);

#ifdef __cplusplus
}
#endif
