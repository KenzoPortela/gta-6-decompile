#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd5810_36 s_14003a7d0_0
#define s_144dd5810_0 s_144dd5550_0
#define s_144dd5810_32 s_140001550_32
#define s_144dd5810_35 s_1400262f0_0
#define s_144dd5bb0_16 s_140001830_35
#define s_144dd5c00_0 s_1401ef610_36
#define s_144dd5c00_16 s_14000cce0_39
#define s_144dd5c00_32 s_14000cce0_39

struct s_144dd5810_33 {
    uint8_t _pad_0x0[4664];
    uint64_t f0x1238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd5810_33) == 4672, "");
struct s_144dd5810_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd5810_34) == 20, "");
struct s_144dd5ae0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd5ae0_32) == 49, "");
struct s_144dd5c70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd5c70_0) == 24, "");

struct s_144dd5550_0;
struct s_140001830_35;
struct s_1401ef610_36;
struct s_144dd5c70_0;

void sub_144dd5810(struct s_144dd5810_0 *a1);
int32_t sub_144dd5ad0(uint32_t a1);
void sub_144dd5ae0(void *a1);
struct s_144dd5bb0_16 *sub_144dd5bb0(uint32_t a1, uint32_t a2);
void sub_144dd5c00(struct s_144dd5c00_0 *a1, uint64_t a2, void *a3, uint16_t a4);
void sub_144dd5c70(struct s_144dd5c70_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
