#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145369400_32 s_140691060_0
#define s_145369400_33 s_140691060_32
#define s_1453693b0_32 s_140691190_0
#define s_145369400_0 s_140691190_0
#define s_1453693b0_33 s_1400778c0_32
#define s_145369400_34 s_140051d40_34

struct s_1453693b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453693b0_0) == 16, "");

struct s_1453693b0_0;
struct s_140691190_0;

void sub_145369370(void *a1, uint32_t a2);
uint64_t sub_1453693a0(uint32_t a1);
void sub_1453693b0(struct s_1453693b0_0 *a1);
void sub_145369400(struct s_145369400_0 *a1);

#ifdef __cplusplus
}
#endif
