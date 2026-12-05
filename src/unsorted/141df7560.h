#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df7560_0 s_140101200_32
#define s_141df7560_32 s_1400682f0_33
#define s_141df7560_35 s_1400682f0_33
#define s_141df7560_37 s_141df7560_34
#define s_141df7560_38 s_14047bc20_34
#define s_141df7560_40 s_141df7560_34

struct s_141df7560_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df7560_33) == 58, "");
struct s_141df7560_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df7560_34) == 34, "");
struct s_141df7560_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df7560_36) == 58, "");
struct s_141df7560_39 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df7560_39) == 82, "");

struct s_140101200_32;

void sub_141df7560(struct s_141df7560_0 *a1);

#ifdef __cplusplus
}
#endif
