#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b3b00_1 s_140082520_32
#define s_1417b3b40_32 s_14000b5b0_33
#define s_1417b3cc0_0 s_1417b3ba0_0
#define s_140e14280_1 s_1400ff240_0

struct s_1417b3ba0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[184];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b3ba0_0) == 272, "");

struct s_1400ff240_0;
struct s_140082520_32;
struct s_1417b3ba0_0;
struct s_1417b3ba0_0;

uint64_t sub_1417b3b00(struct s_1417b3ba0_0 *a1, struct s_1417b3b00_1 *a2);
int8_t sub_1417b3b40(uint32_t a1);
uint64_t sub_1417b3ba0(struct s_1417b3ba0_0 *a1, struct s_140e14280_1 *a2);
uint64_t sub_1417b3cc0(struct s_1417b3cc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
