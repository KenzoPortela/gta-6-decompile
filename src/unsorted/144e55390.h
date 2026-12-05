#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e55390_32 s_140001550_32
#define s_144e55390_33 s_140003a10_33
#define s_144e55390_35 s_140003a10_33
#define s_144e55390_36 s_140003a10_33
#define s_144e55390_37 s_1410dcce0_75
#define s_144e55390_38 s_140003a10_33
#define s_144e55390_39 s_140003a10_33
#define s_144e555a0_32 s_140001550_32
#define s_144e555c0_32 s_140001550_32
#define s_144e555c0_33 s_1425e6c70_33

struct s_144e55390_34 {
    uint8_t _pad_0x0[2584];
    uint8_t f0xa18_8;
    uint8_t _pad_0xa19[1783];
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e55390_34) == 4784, "");
struct s_144e555a0_33 {
    uint8_t _pad_0x0[1969];
    uint8_t f0x7b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e555a0_33) == 1970, "");

extern uint32_t g_148fcf8f0;

uint64_t sub_144e55390(uint32_t a1, uint8_t a2);
int8_t sub_144e555a0(void);
int8_t sub_144e555c0(void);

#ifdef __cplusplus
}
#endif
