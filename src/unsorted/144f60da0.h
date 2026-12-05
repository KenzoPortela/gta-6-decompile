#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f60da0_34 s_140071dc0_0
#define s_144f614d0_0 s_140cddaf0_0
#define s_144f61550_0 s_140cddaf0_0
#define s_144f60da0_32 s_140003340_34
#define s_144f61420_0 s_144f60da0_33
#define s_144f615b0_0 s_1400262f0_0

struct s_144f60da0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f60da0_33) == 80, "");
struct s_144f61420_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[37];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[302];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f61420_32) == 353, "");
struct s_144f61490_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[37];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[130];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[168];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[31];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[7];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f61490_0) == 393, "");

struct s_144f60da0_33;
struct s_144f61490_0;
struct s_140cddaf0_0;
struct s_140cddaf0_0;
struct s_1400262f0_0;

void sub_144f60da0(void);
void sub_144f61390(struct s_144f61420_0 *a1);
int8_t sub_144f61420(struct s_144f61420_0 *a1);
int8_t sub_144f61490(struct s_144f61490_0 *a1);
int8_t sub_144f614d0(struct s_144f614d0_0 *a1);
int8_t sub_144f61500(uint32_t a1, uint32_t a2);
int8_t sub_144f61550(struct s_144f61550_0 *a1);
void sub_144f615b0(struct s_144f615b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
