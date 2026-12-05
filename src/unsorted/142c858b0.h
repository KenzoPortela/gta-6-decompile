#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c858b0_2 s_1400016d0_33
#define s_142c85900_33 s_140e18380_33
#define s_142c85900_34 s_1400095a0_32
#define s_142c85900_37 s_14056d9a0_40
#define s_142c85900_38 s_1400095a0_32
#define s_1404b52b0_0 s_14004d4a0_0

struct s_142c85900_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c85900_32) == 8528, "");
struct s_142c85900_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c85900_35) == 16, "");
struct s_142c85900_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c85900_36) == 40, "");

struct s_14004d4a0_0;
struct s_1400016d0_33;

void sub_142c858b0(void *a1, struct s_1404b52b0_0 *a2, struct s_142c858b0_2 *a3);
void sub_142c85900(void *a1, struct s_1404b52b0_0 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
