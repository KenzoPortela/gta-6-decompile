#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b6b40_32 s_140115100_35
#define s_1413b6d40_34 s_140115100_35
#define s_1413b6b40_1 s_1401936f0_32
#define s_1413b6d40_1 s_1401936f0_32
#define s_1413b6b40_0 s_140001440_32
#define s_1413b6b40_33 s_1400955c0_34
#define s_1413b6b40_34 s_140086830_45
#define s_1413b6b40_35 s_140086830_45
#define s_1413b6d40_33 s_14003d350_38

struct s_1413b6d40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[23];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b6d40_0) == 145, "");
struct s_1413b6d40_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b6d40_32) == 341, "");

struct s_140001440_32;
struct s_1401936f0_32;
struct s_1413b6d40_0;
struct s_1401936f0_32;

void sub_1413b6b40(struct s_1413b6b40_0 *a1, struct s_1413b6b40_1 *a2);
void sub_1413b6d40(struct s_1413b6d40_0 *a1, struct s_1413b6d40_1 *a2);

#ifdef __cplusplus
}
#endif
