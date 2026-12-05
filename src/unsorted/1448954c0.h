#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448954c0_0 s_1413c78f0_0
#define s_144895520_0 s_1400262f0_0
#define s_144895520_32 s_140001550_32
#define s_144895520_34 s_140004390_34
#define s_144895520_35 s_14004cb50_0
#define s_144895520_36 s_140003a10_33
#define s_144895520_37 s_1400262f0_0

struct s_144895520_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144895520_33) == 16, "");

struct s_1413c78f0_0;
struct s_1400262f0_0;

int8_t sub_1448954c0(struct s_1448954c0_0 *a1, uint64_t a2);
int8_t sub_144895520(struct s_144895520_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
