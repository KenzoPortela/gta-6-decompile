#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fefe40_0 s_140c63a70_33
#define s_144fefe40_32 s_140001550_32
#define s_144fefe40_33 s_140003a10_33
#define s_144fefe40_34 s_1400313f0_36
#define s_144fefee0_32 s_140001550_32
#define s_144fefee0_33 s_140003a10_33
#define s_144fefee0_35 s_140003a10_33
#define s_144fefee0_36 s_140003a10_33
#define s_144fefee0_37 s_140003a10_33
#define s_144fefee0_38 s_140003a10_33
#define s_144fefee0_39 s_140003a10_33
#define s_144fefee0_40 s_140003a10_33
#define s_144fefee0_41 s_140003a10_33

struct s_144fefee0_0 {
    uint8_t _pad_0x0[3292];
    uint32_t f0xcdc_32;
    uint8_t _pad_0xce0[40];
    uint64_t f0xd08_64;
    uint64_t f0xd10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fefee0_0) == 3352, "");
struct s_144fefee0_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t _pad_0x1110[408];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fefee0_34) == 4784, "");

struct s_140c63a70_33;
struct s_144fefee0_0;

void sub_144fefe40(struct s_144fefe40_0 *a1);
void sub_144fefee0(struct s_144fefee0_0 *a1);

#ifdef __cplusplus
}
#endif
