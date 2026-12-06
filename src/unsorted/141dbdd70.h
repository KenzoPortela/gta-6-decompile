#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbdd70_1 s_140231120_104
#define s_141dbdd70_32 s_140001550_32
#define s_141dbdd70_33 s_140054df0_33

struct s_141dbdd70_0 {
    uint8_t _pad_0x0[208];
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
    uint8_t f0xd2_8;
    uint8_t f0xd3_8;
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[12];
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[1322];
    uint64_t f0x60c_64;
    uint8_t _pad_0x614[30];
    uint16_t f0x632_16;
    uint16_t f0x634_16;
    uint16_t f0x636_16;
    uint16_t f0x638_16;
    uint16_t f0x63a_16;
    uint16_t f0x63c_16;
    uint16_t f0x63e_16;
    uint16_t f0x640_16;
    uint16_t f0x642_16;
    uint16_t f0x644_16;
    uint8_t _pad_0x646[66];
    uint32_t f0x688_32;
    uint8_t f0x68c_8;
    uint8_t _pad_0x68d[3];
    uint32_t f0x690_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbdd70_0) == 1684, "");

struct s_141dbdd70_0;
struct s_140231120_104;

int32_t sub_141dbdd70(struct s_141dbdd70_0 *a1, struct s_141dbdd70_1 *a2);

#ifdef __cplusplus
}
#endif
