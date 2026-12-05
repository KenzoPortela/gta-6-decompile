#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ef0570_0 s_1400016d0_33
#define s_145ef0570_1 s_1400016d0_33
#define s_145ef0570_33 s_140057c80_38

struct s_145ef0570_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef0570_2) == 282, "");
struct s_145ef0570_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef0570_32) == 24, "");
struct s_145ef0570_34 {
    uint8_t _pad_0x0[840];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[3];
    uint8_t f0x34c_8;
    uint8_t _pad_0x34d[4];
    uint8_t f0x351_8;
    uint8_t _pad_0x352[10];
    uint32_t f0x35c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef0570_34) == 864, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_145ef0570_2;

int8_t sub_145ef0570(struct s_145ef0570_0 *a1, struct s_145ef0570_1 *a2, struct s_145ef0570_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
