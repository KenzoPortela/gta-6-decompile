#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448e5bb0_1 s_14001b040_33
#define s_1448e5d10_1 s_14001b040_33
#define s_1448e5fe0_1 s_14001b040_33
#define s_1448e5bb0_32 s_140095400_0
#define s_1448e5bb0_33 s_14001bfc0_32
#define s_1448e5d10_32 s_14001df60_32
#define s_1448e5d10_33 s_14001bfc0_32
#define s_1448e5d10_34 s_14001bfc0_32

struct s_1448e6050_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e6050_0) == 32, "");

struct s_14001b040_33;
struct s_14001b040_33;
struct s_14001b040_33;
struct s_1448e6050_0;

void sub_1448e5bb0(void *a1, struct s_1448e5bb0_1 *a2, uint32_t a3, uint32_t a4);
void sub_1448e5d10(void *a1, struct s_1448e5d10_1 *a2, uint32_t a3, uint32_t a4);
void sub_1448e5fe0(void *a1, struct s_1448e5fe0_1 *a2, uint32_t a3, uint32_t a4);
int32_t sub_1448e6050(struct s_1448e6050_0 *a1, void *a2);
void sub_1448e60f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_1448e61b0(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
