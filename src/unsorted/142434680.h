#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424346c0_32 s_141176970_32
#define s_142434720_0 s_141176970_32
#define s_142434720_32 s_140001440_32
#define s_142434720_35 s_140001440_32
#define s_142434720_37 s_140003c30_33

struct s_142434720_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142434720_33) == 4304, "");
struct s_142434720_34 {
    uint8_t _pad_0x0[5957];
    uint8_t f0x1745_8;
    uint8_t _pad_0x1746[18];
    uint32_t f0x1758_32;
    uint32_t f0x175c_32;
    uint8_t _pad_0x1760[24];
    uint64_t f0x1778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142434720_34) == 6016, "");
struct s_142434720_36 {
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142434720_36) == 688, "");

struct s_141176970_32;

int8_t sub_142434680(void);
void sub_1424346c0(uint32_t a1);
void sub_142434720(struct s_142434720_0 *a1);

#ifdef __cplusplus
}
#endif
