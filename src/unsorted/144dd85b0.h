#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd85b0_0 s_140015a90_32
#define s_144dd8a80_0 s_140015a90_32
#define s_144dd8a80_1 s_144dd85b0_1
#define s_144dd85b0_32 s_1421685da_32
#define s_144dd8a80_32 s_144dd85b0_32

struct s_144dd85b0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd85b0_1) == 24, "");
struct s_144dd8940_2 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd8940_2) == 30, "");

struct s_140015a90_32;
struct s_144dd85b0_1;
struct s_144dd8940_2;
struct s_140015a90_32;
struct s_144dd85b0_1;

void sub_144dd85b0(struct s_144dd85b0_0 *a1, struct s_144dd85b0_1 *a2);
void sub_144dd8860(void *a1, void *a2, uint64_t a3);
void sub_144dd8940(void *a1, int32_t a2, struct s_144dd8940_2 *a3);
int32_t sub_144dd8a50(uint64_t a1, uint32_t a2);
void sub_144dd8a80(struct s_144dd8a80_0 *a1, struct s_144dd8a80_1 *a2);

#ifdef __cplusplus
}
#endif
