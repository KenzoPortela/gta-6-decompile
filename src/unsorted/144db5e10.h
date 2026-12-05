#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144db62b0_0 s_1400016d0_33
#define s_144db5e10_1 s_140008b80_1
#define s_144db6400_1 s_140008b80_1
#define s_144db5e10_2 s_1400ba810_32
#define s_144db5e10_0 s_14013b5a0_41
#define s_144db5e10_34 s_140007210_32
#define s_144db5e10_35 s_1401a8010_35
#define s_144db5e10_36 s_1401a8010_35
#define s_144db6280_32 s_140d660f0_32
#define s_144db62b0_32 s_1401d85a0_41
#define s_144db6340_32 s_140f3df40_33
#define s_144db6390_32 s_140001440_34
#define s_144e50c60_0 s_140008b80_1

struct s_144db5e10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db5e10_32) == 40, "");
struct s_144db5e10_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144db5e10_33) == 40, "");

struct s_14013b5a0_41;
struct s_140008b80_1;
struct s_1400ba810_32;
struct s_1400016d0_33;
struct s_140008b80_1;
struct s_140008b80_1;

extern const uint8_t g_146544c10[];
extern const uint8_t g_146544c30[];

int32_t sub_144db5e10(struct s_144db5e10_0 *a1, struct s_144db5e10_1 *a2, struct s_144db5e10_2 *a3, uint8_t a4);
void sub_144db6270(struct s_144e50c60_0 *a1, uint128_t a2);
int32_t sub_144db6280(uint64_t a1);
uint64_t sub_144db62a0(uint64_t a1);
uint64_t sub_144db62b0(struct s_144db62b0_0 *a1);
void *sub_144db6300(uint64_t a1, uint64_t a2);
void *sub_144db6310(uint8_t a1, uint32_t a2);
void *sub_144db6340(uint32_t a1);
void *sub_144db6390(void *a1, uint32_t a2);
__regs_t sub_144db6400(uint64_t a1, struct s_144db6400_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
