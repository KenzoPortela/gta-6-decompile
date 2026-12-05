#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fddee0_1 s_140a6eb60_34
#define s_144fddee0_32 s_140001550_32
#define s_144fddee0_35 s_140334fa0_38
#define s_144fddee0_36 s_140031a00_38
#define s_144fddee0_37 s_140003a10_33

struct s_144fddee0_2 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fddee0_2) == 152, "");
struct s_144fddee0_33 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[2324];
    uint8_t f0x1290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fddee0_33) == 4753, "");
struct s_144fddee0_34 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[641];
    uint8_t f0x411_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fddee0_34) == 1042, "");

struct s_140a6eb60_34;
struct s_144fddee0_2;

int8_t class_1463fa3a0__vf1(uint64_t a1, struct s_144fddee0_1 *a2, struct s_144fddee0_2 *a3);
int8_t sub_144fde050(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
