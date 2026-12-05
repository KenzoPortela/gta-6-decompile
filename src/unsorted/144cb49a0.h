#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb49e0_1 s_144cb49a0_1
#define s_144cb49f0_0 s_14002d460_32
#define s_144cb49f0_32 s_1400ff530_0
#define s_144cb4a50_0 s_14002d460_32
#define s_144cb4a50_32 s_144cb4890_32
#define s_144cb4ad0_0 s_14002d460_32
#define s_144cb4b10_0 s_14002d460_32
#define s_144cb4b10_1 s_14002cd70_41
#define s_144cb4b60_0 s_1400ff530_0
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0
#define s_144ede720_0 s_14016cf40_0

struct s_144cb49a0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb49a0_1) == 72, "");
struct s_144cb49f0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb49f0_1) == 72, "");
struct s_144cb4a10_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4a10_1) == 72, "");
struct s_144cb4a50_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4a50_1) == 72, "");
struct s_144cb4a90_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4a90_1) == 72, "");
struct s_144cb4ad0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4ad0_1) == 72, "");
struct s_144cb4ad0_32 {
    uint8_t _pad_0x0[2984];
    uint8_t f0xba8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb4ad0_32) == 2985, "");

struct s_144cb49a0_1;
struct s_144cb49a0_1;
struct s_14002d460_32;
struct s_144cb49f0_1;
struct s_144cb4a10_1;
struct s_14002d460_32;
struct s_144cb4a50_1;
struct s_144cb4a90_1;
struct s_14002d460_32;
struct s_144cb4ad0_1;
struct s_14002d460_32;
struct s_14002cd70_41;
struct s_1400ff530_0;
struct s_140015390_0;
struct s_140015390_0;

__regs_t sub_144cb49a0(struct s_144ede720_0 *a1, struct s_144cb49a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_144cb49e0(void *a1, struct s_144cb49e0_1 *a2);
void sub_144cb49f0(struct s_144cb49f0_0 *a1, struct s_144cb49f0_1 *a2, uint32_t a3);
void sub_144cb4a10(struct s_144e62380_0 *a1, struct s_144cb4a10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cb4a50(struct s_144cb4a50_0 *a1, struct s_144cb4a50_1 *a2, uint32_t a3);
__regs_t sub_144cb4a90(struct s_144e62380_0 *a1, struct s_144cb4a90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_144cb4ad0(struct s_144cb4ad0_0 *a1, struct s_144cb4ad0_1 *a2, uint32_t a3);
void sub_144cb4b10(struct s_144cb4b10_0 *a1, struct s_144cb4b10_1 *a2, uint32_t a3);
int8_t sub_144cb4b50(void *a1);
void sub_144cb4b60(struct s_144cb4b60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
