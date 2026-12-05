#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145159860_0 s_14025e3c0_34
#define s_1451598f0_1 s_14025e3c0_34
#define s_1451598c0_32 s_14001a900_38
#define s_145159920_0 s_140200b10_0
#define s_145159920_1 s_14012ea30_0

struct s_1451598f0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451598f0_0) == 48, "");
struct s_1451598f0_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451598f0_16) == 16, "");
struct s_1451598f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451598f0_32) == 16, "");

struct s_14025e3c0_34;
struct s_1451598f0_0;
struct s_14025e3c0_34;
struct s_1451598f0_16;
struct s_140200b10_0;
struct s_14012ea30_0;

void sub_145159860(struct s_145159860_0 *a1, struct s_145159920_1 *a2);
uint64_t sub_1451598a0(struct s_1451598f0_1 *a1);
void *sub_1451598c0(void *a1);
void *sub_1451598e0(uint64_t a1);
struct s_1451598f0_16 *sub_1451598f0(struct s_1451598f0_0 *a1, struct s_1451598f0_1 *a2);
float sub_145159920(struct s_145159920_0 *a1, struct s_145159920_1 *a2);

#ifdef __cplusplus
}
#endif
