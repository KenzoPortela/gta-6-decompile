#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcbca0_1 s_1400065c0_32
#define s_144fcbd10_1 s_1405e5710_1
#define s_144fcbd10_3 s_14012e780_1
#define s_144fcbd10_33 s_14017f470_34
#define s_144fcbd10_34 s_14003aff0_32
#define s_144fcc0a0_1 s_140005a50_0

struct s_144fcbca0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcbca0_2) == 12, "");
struct s_144fcbd10_2 {
    uint8_t _pad_0x0[138];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[1];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcbd10_2) == 164, "");
struct s_144fcbd10_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcbd10_35) == 24, "");
#define s_144fcbd10_32 class_1466d0d20
#define s_144fcbd10_0 class_1466d2250

struct class_1466d2250;
#define s_144e36710_0 class_1466d0d20
struct class_1466d0d20;
struct s_1400065c0_32;
struct s_144fcbca0_2;
struct s_1405e5710_1;
struct s_144fcbd10_2;
struct s_14012e780_1;
struct s_140005a50_0;

extern uint32_t g_14a9435a8;

void sub_144fcbd10(struct class_1466d2250 *a1, struct s_144fcbd10_1 *a2, struct s_144fcbd10_2 *a3, struct s_144fcbd10_3 *a4);
void sub_144fcc0a0(uint32_t a1, struct s_144fcc0a0_1 *a2, void *a3, struct s_144e36710_0 *a4);
void sub_144fcc170(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
