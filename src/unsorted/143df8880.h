#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df8880_0 s_140001830_35
#define s_143df8880_1 s_140001830_35
#define s_143df89a0_32 s_143df88b0_32

struct s_143df88b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df88b0_0) == 16, "");
struct s_143df88b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df88b0_32) == 16, "");
struct s_143df89a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df89a0_0) == 16, "");

struct s_140001830_35;
struct s_140001830_35;
struct s_143df88b0_0;
struct s_143df89a0_0;

int8_t sub_143df8880(struct s_143df8880_0 *a1, struct s_143df8880_1 *a2);
int8_t sub_143df88b0(struct s_143df88b0_0 *a1);
int8_t sub_143df89a0(struct s_143df89a0_0 *a1);

#ifdef __cplusplus
}
#endif
