#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441156c0_32 s_140af54f0_36
#define s_1441156c0_33 s_140050480_35
#define s_144115a40_0 s_140253d00_0
#define s_144115a40_1 s_140058f30_0
#define s_144115b00_32 s_140001440_34
#define s_144115b00_34 s_140001440_34
#define s_144115b00_36 s_140072420_39
#define s_144115b00_37 s_140072420_39
#define s_144115b00_39 s_144115b00_38

struct s_144115b00_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144115b00_38) == 32, "");
#define s_144115960_0 class_1465a8b10
#define s_144115b00_33 class_146628a10
#define s_144115b00_35 class_146628a10

struct class_1465a8b10;
struct class_1465a8b30;
struct s_140253d00_0;
struct s_140058f30_0;

extern const uint8_t g_1465a8b30[];

void sub_144115960(struct class_1465a8b10 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t sub_144115a40(struct s_144115a40_0 *a1, struct s_144115a40_1 *a2);

#ifdef __cplusplus
}
#endif
