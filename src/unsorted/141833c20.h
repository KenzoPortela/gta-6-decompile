#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141833dd0_0 s_14050c330_0
#define s_141833c20_32 s_140596da0_50
#define s_14102d630_0 s_14050c330_0

struct s_141833d80_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[480];
    uint32_t f0x940_32;
    uint64_t f0x944_64;
    uint32_t f0x94c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141833d80_0) == 2384, "");
struct s_141833d80_32 {
    uint8_t _pad_0x0[105012];
    uint64_t f0x19a34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141833d80_32) == 105020, "");

struct class_14619e340;
struct class_14619eba0;
struct s_14050c330_0;
struct s_141833d80_0;
struct s_14050c330_0;

uint64_t sub_141833cd0(void *a1);
void sub_141833ce0(void *a1, void *a2, void *a3);
uint64_t sub_141833d10(void *a1);
void sub_141833d40(void *a1, void *a2, void *a3);
void sub_141833d80(struct s_141833d80_0 *a1, void *a2, void *a3);
uint128_t sub_141833dd0(struct s_141833dd0_0 *a1, void *a2, void *a3);
uint128_t sub_141833e30(struct s_14102d630_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
