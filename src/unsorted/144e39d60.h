#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e39d60_1 s_140004430_0
#define s_144e39e60_0 s_140004430_0
#define s_144e39e60_32 s_140004430_0
#define s_144e39d60_0 s_140066da0_32
#define s_144e39eb0_2 s_14000b810_32
#define s_144e39eb0_32 s_144e39eb0_16

struct s_144e39e60_1 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e39e60_1) == 88, "");
struct s_144e39eb0_16 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e39eb0_16) == 32, "");

struct s_140066da0_32;
struct s_140004430_0;
struct s_140004430_0;
struct s_144e39e60_1;
struct s_14000b810_32;

void *sub_144e39d60(struct s_144e39d60_0 *a1, struct s_144e39d60_1 *a2, void *a3, uint64_t a4);
void sub_144e39e60(struct s_144e39e60_0 *a1, struct s_144e39e60_1 *a2);
void sub_144e39eb0(void *a1, uint32_t a2, struct s_144e39eb0_2 *a3);

#ifdef __cplusplus
}
#endif
