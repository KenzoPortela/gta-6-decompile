#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bba9c0_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[51];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bba9c0_32) == 120, "");
struct s_141bbaa90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbaa90_0) == 24, "");
struct s_141bbaa90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbaa90_32) == 16, "");
#define s_141bba9c0_0 class_146384d40
#define s_141bbab10_0 class_146384d40

#define s_141bba9c0_0 class_146384d40
struct class_146384d40;
struct s_141bbaa90_0;
#define s_141bbab10_0 class_146384d40
struct class_146384d40;

void sub_141bba9c0(struct s_141bba9c0_0 *a1);
int32_t sub_141bbaa90(struct s_141bbaa90_0 *a1);
int32_t sub_141bbab10(struct s_141bbab10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
