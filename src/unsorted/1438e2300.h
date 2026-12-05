#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e2340_0 s_140646520_1
#define s_1438e24f0_1 s_140646520_1
#define s_1438e24f0_2 s_1401132d0_0

struct s_1438e24f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e24f0_0) == 24, "");
struct s_1438e24f0_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint64_t f0x6_64;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e24f0_32) == 16, "");

struct s_140646520_1;
struct s_1438e24f0_0;
struct s_140646520_1;
struct s_1401132d0_0;

extern const uint8_t g_146759568[];

int8_t sub_1438e2300(void *a1, void *a2);
int32_t sub_1438e2340(struct s_1438e2340_0 *a1, void *a2, void *a3);
int8_t sub_1438e2370(void *a1, uint16_t a2);
int8_t sub_1438e2400(uint64_t a1, struct s_1438e2340_0 *a2, uint16_t a3, uint16_t a4, uint16_t a5);
__regs_t sub_1438e24f0(struct s_1438e24f0_0 *a1, struct s_1438e24f0_1 *a2, struct s_1438e24f0_2 *a3);
int8_t sub_1438e28a0(uint64_t a1, struct s_1438e2340_0 *a2, uint16_t a3, uint16_t a4, uint16_t a5);
int8_t sub_1438e2a30(uint64_t a1, struct s_1438e2340_0 *a2, uint16_t a3, uint16_t a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
