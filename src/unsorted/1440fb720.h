#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fb720_32 s_1400016d0_33
#define s_1440fb720_0 s_14089e410_0
#define s_1440fb720_37 s_140003730_35
#define s_1440fb720_38 s_140001440_34
#define s_1440fb720_40 s_140954ba0_38

struct s_1440fb720_33 {
    uint8_t _pad_0x0[169];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[1142];
    uint32_t f0x520_32;
    uint8_t _pad_0x524[181];
    uint8_t f0x5d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb720_33) == 1498, "");
struct s_1440fb720_34 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb720_34) == 4288, "");
struct s_1440fb720_35 {
    uint8_t _pad_0x0[3634];
    uint8_t f0xe32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb720_35) == 3635, "");
struct s_1440fb720_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb720_36) == 144, "");
struct s_1440fb720_39 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fb720_39) == 4304, "");

struct s_14089e410_0;

int32_t sub_1440fb720(struct s_1440fb720_0 *a1);

#ifdef __cplusplus
}
#endif
