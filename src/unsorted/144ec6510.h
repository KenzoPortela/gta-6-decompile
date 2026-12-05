#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec6670_32 s_140001550_32
#define s_144ec6670_33 s_14107fff0_33
#define s_144ec6670_34 s_140003a10_33
#define s_144ec66d0_32 s_140001550_32
#define s_144ec66d0_33 s_144ec66d0_16
#define s_144ec6720_16 s_14107fff0_33
#define s_144ec6720_32 s_140001550_32
#define s_144ec6720_33 s_140003a10_33
#define s_144ec6720_35 s_140003a10_33
#define s_144ec6720_36 s_140003a10_33
#define s_144ec6720_37 s_140003a10_33
#define s_144ec6840_32 s_140001550_32
#define s_144ec6840_33 s_144ec66d0_16

struct s_144ec66d0_16 {
    uint8_t _pad_0x0[2164];
    uint32_t f0x874_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec66d0_16) == 2168, "");
struct s_144ec6720_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1271];
    uint32_t f0x500_32;
    uint8_t _pad_0x504[3748];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec6720_34) == 5040, "");

struct s_144ec66d0_16;
struct s_14107fff0_33;

uint64_t sub_144ec6510(uint32_t a1, void *a2, uint8_t a3);
int32_t sub_144ec6580(uint32_t a1, void *a2, void *a3, void *a4);
uint64_t sub_144ec6670(void);
struct s_144ec66d0_16 *sub_144ec66d0(void);
void sub_144ec66f0(void *a1, uint64_t a2);
struct s_144ec6720_16 *sub_144ec6720(void);
void sub_144ec6840(void);
int32_t sub_144ec6860(void *a1, int32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
