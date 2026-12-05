#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7e340_2 s_1413524b0_1
#define s_144e7e380_2 s_1413524b0_1
#define s_144e7e1b0_0 s_144dd3390_0

struct s_144e7e2e0_1 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[169];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7e2e0_1) == 242, "");

struct s_144dd3390_0;
struct s_144e7e2e0_1;
struct s_1413524b0_1;
struct s_1413524b0_1;

int32_t sub_144e7e1b0(struct s_144e7e1b0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6);
int32_t sub_144e7e2e0(uint32_t a1, struct s_144e7e2e0_1 *a2, uint32_t a3, uint64_t a4);
void sub_144e7e320(int32_t a1, uint8_t a2);
int8_t sub_144e7e340(uint8_t a1, uint32_t a2, struct s_144e7e340_2 *a3, void *a4);
int32_t sub_144e7e380(uint8_t a1, uint32_t a2, struct s_144e7e380_2 *a3);
int32_t sub_144e7e3b0(uint8_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5);
int8_t sub_144e7e420(uint32_t a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
