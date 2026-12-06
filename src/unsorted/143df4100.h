#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df4110_32 s_140004ce0_1
#define s_143df4160_32 s_140045f20_0
#define s_143df4190_32 s_140004ce0_1

struct s_143df4110_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4110_0) == 16, "");
struct s_143df4160_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4160_0) == 16, "");
struct s_143df4190_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4190_0) == 16, "");

struct s_143df4110_0;
struct s_143df4160_0;
struct s_143df4190_0;

uint64_t sub_143df4100(void *a1, uint32_t a2);
int32_t sub_143df4110(struct s_143df4110_0 *a1);
uint64_t sub_143df4140(void *a1, uint64_t a2);
uint64_t sub_143df4160(struct s_143df4160_0 *a1);
int32_t sub_143df4190(struct s_143df4190_0 *a1);

#ifdef __cplusplus
}
#endif
