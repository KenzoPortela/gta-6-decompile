#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a2c040_0 s_140597ea0_1
#define s_142a2bf60_32 s_140592fb0_34
#define s_142a2bf60_33 s_1405fdec0_35
#define s_142a2c060_1 s_14019bd50_35
#define s_142a2c060_32 s_140b842b0_33
#define s_142a2c0d0_32 s_140007b80_0
#define s_142a2c100_1 s_140007b80_0
#define s_142a2c100_32 s_140592fb0_34

struct s_142a2bf60_0 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[36];
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a2bf60_0) == 832, "");
struct s_142a2bfc0_0 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a2bfc0_0) == 792, "");
struct s_142a2c060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a2c060_0) == 24, "");

struct s_142a2bf60_0;
struct s_142a2bfc0_0;
struct s_140597ea0_1;
struct s_142a2c060_0;
struct s_14019bd50_35;
struct s_140007b80_0;

void sub_142a2bdb0(void *a1, void *a2);
uint64_t sub_142a2bf60(struct s_142a2bf60_0 *a1);
void sub_142a2bfc0(struct s_142a2bfc0_0 *a1, void *a2, void *a3);
uint64_t sub_142a2c040(struct s_142a2c040_0 *a1);
void sub_142a2c060(struct s_142a2c060_0 *a1, struct s_142a2c060_1 *a2, int32_t a3);
void sub_142a2c090(void *a1, uint64_t a2);
int32_t sub_142a2c0d0(void *a1, uint64_t a2, uint32_t a3);
void sub_142a2c100(void *a1, struct s_142a2c100_1 *a2);
void *sub_142a2c170(void *a1);
uint64_t sub_142a2c1b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
