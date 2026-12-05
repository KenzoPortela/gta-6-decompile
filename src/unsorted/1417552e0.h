#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417552e0_0 s_1400016d0_33
#define s_1417553f0_0 s_140117d30_32
#define s_1417552e0_32 s_140082570_33
#define s_1417552e0_34 s_1400682f0_33
#define s_1417552e0_35 s_140003c30_33
#define s_1417553f0_32 s_14036aec0_32
#define s_1417553f0_33 s_14006a130_0
#define s_1417554b0_32 s_14004cb50_0
#define s_1417554b0_33 s_140545f50_0
#define s_144feb630_0 s_140117d30_32

struct s_1417552e0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1012];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[224];
    uint32_t f0x5b0_32;
    uint8_t _pad_0x5b4[1476];
    uint8_t f0xb78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417552e0_33) == 2937, "");

struct s_1400016d0_33;
struct s_140117d30_32;
struct s_140117d30_32;

int32_t sub_1417552e0(struct s_1417552e0_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_1417553f0(struct s_1417553f0_0 *a1);
int8_t sub_1417554b0(struct s_144feb630_0 *a1);

#ifdef __cplusplus
}
#endif
