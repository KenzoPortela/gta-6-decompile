#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14505aca0_1 s_140034e90_1
#define s_14505aca0_35 s_140086640_32
#define s_14505aca0_36 s_140086640_33
#define s_14505aca0_32 s_14019cdd0_0
#define s_14505aca0_39 s_14001a900_38
#define s_14505aca0_41 s_14183b710_40
#define s_14505aca0_42 s_1400095a0_32

struct s_14505aca0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1696];
    uint8_t f0x6e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505aca0_33) == 1761, "");
struct s_14505aca0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[406];
    uint8_t f0x236_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505aca0_34) == 567, "");
struct s_14505aca0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505aca0_37) == 136, "");
struct s_14505aca0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[216];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[310];
    uint8_t f0x242_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14505aca0_38) == 579, "");
#define s_14505aca0_0 class_1463d2470
#define s_14505aca0_40 class_1465e5e40

struct class_1463d2470;
struct s_140034e90_1;

void sub_14505aca0(struct class_1463d2470 *a1, struct s_14505aca0_1 *a2);

#ifdef __cplusplus
}
#endif
