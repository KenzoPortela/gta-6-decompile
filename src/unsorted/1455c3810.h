#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c3810_32 s_140001550_32
#define s_1455c3810_34 s_140003a10_33
#define s_1455c3810_36 s_140003a10_33
#define s_1455c3810_37 s_140003a10_33
#define s_1455c3810_38 s_140003a10_33
#define s_1455c3810_39 s_140003a10_33

struct s_1455c3810_33 {
    uint8_t _pad_0x0[2772];
    uint32_t f0xad4_32;
    uint64_t f0xad8_64;
    uint16_t f0xae0_16;
    uint8_t _pad_0xae2[2];
    uint32_t f0xae4_32;
    uint16_t f0xae8_16;
    uint8_t f0xaea_8;
    uint8_t _pad_0xaeb[1965];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c3810_33) == 4784, "");
struct s_1455c3810_35 {
    uint8_t _pad_0x0[74600];
    uint32_t f0x12368_32;
    uint8_t _pad_0x1236c[2];
    uint16_t f0x1236e_16;
    uint8_t _pad_0x12370[8];
    uint16_t f0x12378_16;
    uint8_t _pad_0x1237a[968];
    uint8_t f0x12742_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c3810_35) == 75587, "");

uint64_t sub_1455c3810(void);

#ifdef __cplusplus
}
#endif
