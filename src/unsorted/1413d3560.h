#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d3560_1 s_140c44a50_1
#define s_1413d3560_32 s_14002d130_34
#define s_1413d3560_33 s_1400f3720_60
#define s_1413d3560_34 s_14044f6b0_0
#define s_1400b25e0_0 s_14004d4a0_0
#define s_1404b8950_0 s_14004d4a0_0

struct s_1413d3560_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3560_0) == 488, "");

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1413d3560_0;
struct s_140c44a50_1;

uint64_t sub_1413d3560(struct s_1413d3560_0 *a1, struct s_1413d3560_1 *a2, struct s_1400b25e0_0 *a3);
int32_t sub_1413d36c0(struct s_1404b8950_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
