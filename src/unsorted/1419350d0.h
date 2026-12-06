#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419350d0_0 s_140088aa0_34

struct s_1419350f0_0 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[223];
    uint8_t f0xfd_8;
    uint8_t f0xfe_8;
    uint8_t _pad_0xff[1];
    uint16_t f0x100_16;
    uint16_t f0x102_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419350f0_0) == 260, "");

struct s_140088aa0_34;
struct s_1419350f0_0;

int8_t sub_1419350d0(struct s_1419350d0_0 *a1);
int8_t sub_1419350f0(struct s_1419350f0_0 *a1);

#ifdef __cplusplus
}
#endif
