#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bac630_0 s_141bac520_0
#define s_141bac520_32 s_140003fc0_36
#define s_140dcf790_0 s_1400016d0_33

struct s_141bac520_0 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bac520_0) == 712, "");
struct s_141bac520_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bac520_2) == 16, "");

struct s_1400016d0_33;
struct s_141bac520_0;
struct s_141bac520_2;
struct s_141bac520_0;

extern const uint8_t g_1463cc520[];

void sub_141bac520(struct s_141bac520_0 *a1, struct s_140dcf790_0 *a2, struct s_141bac520_2 *a3);
void *sub_141bac630(struct s_141bac630_0 *a1);

#ifdef __cplusplus
}
#endif
