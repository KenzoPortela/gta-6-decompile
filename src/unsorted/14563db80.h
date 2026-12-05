#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14563db80_32 s_140003fc0_36
#define s_14563db80_33 s_140003fc0_36
#define s_145614dd0_1 s_145614dd0_0

struct s_14563db80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563db80_0) == 104, "");
struct s_14563db80_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563db80_2) == 16, "");
struct s_14563db80_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563db80_3) == 16, "");

struct s_145614dd0_0;
struct s_14563db80_0;
struct s_14563db80_2;
struct s_14563db80_3;

struct s_14563db80_0 *sub_14563db80(struct s_14563db80_0 *a1, struct s_145614dd0_1 *a2, struct s_14563db80_2 *a3, struct s_14563db80_3 *a4);

#ifdef __cplusplus
}
#endif
