#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14536d390_0 s_145118ec0_0
#define s_14536d390_33 s_140e7d7f0_35
#define s_14536d390_34 s_140001440_32
#define s_14536d390_36 s_140e7d7f0_35

struct s_14536d390_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536d390_32) == 1096, "");
struct s_14536d390_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536d390_35) == 1096, "");

struct s_145118ec0_0;

void sub_14536d390(struct s_14536d390_0 *a1);

#ifdef __cplusplus
}
#endif
