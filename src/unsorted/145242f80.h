#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145242f80_32 s_140014c20_0
#define s_145242f80_33 s_140003340_34
#define s_145242f80_34 s_140003340_34
#define s_145242f80_35 s_140072420_39
#define s_145243780_33 s_1407c4390_34
#define s_144da64b0_0 s_1400525e0_35

struct s_145242f80_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145242f80_1) == 24, "");
struct s_145243780_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145243780_1) == 36, "");
struct s_145243780_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145243780_32) == 56, "");

struct class_1465e8600;
struct class_1465e8640;
struct s_1400525e0_35;
struct s_145242f80_1;
struct s_145243780_1;

extern const uint8_t g_1465e8600[];
extern const uint8_t g_1465e8640[];

int32_t sub_1452436c0(struct s_144da64b0_0 *a1, void *a2);
void sub_1452436f0(struct s_144da64b0_0 *a1, void *a2);
void sub_145243720(struct s_144da64b0_0 *a1, void *a2);
void sub_145243750(struct s_144da64b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
