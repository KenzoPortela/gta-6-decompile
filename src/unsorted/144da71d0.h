#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da71d0_32 s_1400189b0_35
#define s_144da7240_0 s_140015390_0
#define s_144da7340_0 s_144da7240_0
#define s_144da72d0_32 s_1400189b0_35
#define s_144da7340_32 s_140015430_32
#define s_144da7340_33 s_140001830_35
#define s_144e98c80_0 s_140015390_0

struct s_144da71d0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da71d0_1) == 72, "");
struct s_144da72d0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da72d0_1) == 80, "");

struct s_144da71d0_1;
struct s_140015390_0;
struct s_144da72d0_1;
struct s_140015390_0;
struct s_140015390_0;

uint64_t sub_144da71d0(struct s_144da7240_0 *a1, struct s_144da71d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144da7230(struct s_144da7240_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144da7240(struct s_144da7240_0 *a1, uint32_t a2, uint32_t a3, void *a4);
uint64_t sub_144da72d0(struct s_144e98c80_0 *a1, struct s_144da72d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_144da7340(struct s_144da7340_0 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
