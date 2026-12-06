#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce3df0_32 s_140001830_35
#define s_143ce3e00_0 s_140095400_0
#define s_143ce3ee0_33 s_140001830_35

struct s_143ce3df0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce3df0_0) == 16, "");
struct s_143ce3ee0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce3ee0_0) == 16, "");
struct s_143ce3ee0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce3ee0_32) == 24, "");

struct s_143ce3df0_0;
struct s_140095400_0;
struct s_143ce3ee0_0;

int8_t sub_143ce3df0(struct s_143ce3df0_0 *a1);
int8_t sub_143ce3e00(struct s_143ce3e00_0 *a1);
int8_t sub_143ce3e90(uint64_t a1, uint64_t a2);
int8_t sub_143ce3ee0(struct s_143ce3ee0_0 *a1);

#ifdef __cplusplus
}
#endif
