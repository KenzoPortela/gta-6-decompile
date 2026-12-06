#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df92b0_0 s_1400095e0_35
#define s_143df92b0_1 s_1400095e0_35
#define s_143df93d0_32 s_143df92e0_32

struct s_143df92e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df92e0_0) == 16, "");
struct s_143df92e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df92e0_32) == 16, "");
struct s_143df93d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df93d0_0) == 16, "");

struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_143df92e0_0;
struct s_143df93d0_0;

int8_t sub_143df92b0(struct s_143df92b0_0 *a1, struct s_143df92b0_1 *a2);
int8_t sub_143df92e0(struct s_143df92e0_0 *a1);
int8_t sub_143df93d0(struct s_143df93d0_0 *a1);

#ifdef __cplusplus
}
#endif
