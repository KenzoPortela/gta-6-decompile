#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cdc810_32 s_140001550_32
#define s_143cdc810_33 s_140003a10_33
#define s_143cdc810_36 s_1400b3550_70
#define s_143cdc8b0_32 s_140001550_32
#define s_143cdc8b0_33 s_140003a10_33
#define s_143cdc8b0_36 s_1400b3550_70

struct s_143cdc810_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdc810_34) == 5248, "");
struct s_143cdc810_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdc810_35) == 16, "");
struct s_143cdc8b0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdc8b0_34) == 5248, "");
struct s_143cdc8b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cdc8b0_35) == 16, "");

void sub_143cdc810(uint32_t a1, uint8_t a2);
void sub_143cdc8b0(uint32_t a1, uint8_t a2);
int8_t sub_143cdc950(uint64_t a1, uint64_t a2);
int8_t sub_143cdca10(uint64_t a1, uint64_t a2, void *a3);
int8_t sub_143cdcaa0(uint64_t a1, uint64_t a2);
int8_t sub_143cdcb60(uint64_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
