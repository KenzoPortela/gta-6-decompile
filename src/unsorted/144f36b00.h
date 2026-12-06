#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f36c40_35 s_14003e7a0_35
#define s_144f36b00_35 s_1401d77d0_1
#define s_144f36c40_1 s_1401d77d0_1
#define s_144f36b00_32 s_140001550_32
#define s_144f36b00_33 s_140040120_33
#define s_144f36b00_34 s_140038380_33
#define s_144f36c40_32 s_140001550_32
#define s_144f36c40_33 s_140003a10_33
#define s_144f36c40_36 s_140036d30_32
#define s_144f36c40_37 s_140003a10_33
#define s_144f36c40_38 s_140003a10_33
#define s_144f36c40_39 s_140003a10_33
#define s_144f36c40_40 s_140003a10_33
#define s_144f36c40_41 s_140003a10_33
#define s_144f36c40_42 s_140003a10_33
#define s_144f36c40_43 s_140003a10_33
#define s_144f36fd0_32 s_140001550_32
#define s_144f36fd0_33 s_140003a10_33
#define s_144f37260_0 s_1405f85e0_34
#define s_144f37260_32 s_140001550_32
#define s_144f37260_33 s_140003a10_33
#define s_144f37260_34 s_14004c940_34

struct s_144f36c40_34 {
    uint8_t _pad_0x0[4608];
    uint64_t f0x1200_64;
    uint64_t f0x1208_64;
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[4];
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[152];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f36c40_34) == 4800, "");
#define s_144f36b00_0 class_1466236a0
#define s_144f36c40_0 class_1466236a0

#define s_144f36b00_0 class_1466236a0
struct class_1466236a0;
#define s_144f36c40_0 class_1466236a0
struct class_1466236a0;
struct s_1401d77d0_1;
struct s_1405f85e0_34;

extern uint8_t g_1484dde40[];

void sub_144f36b00(struct s_144f36b00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5);
uint64_t sub_144f36c40(struct s_144f36c40_0 *a1, struct s_144f36c40_1 *a2, int32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
int32_t sub_144f36fd0(struct s_144f37260_0 *a1);
int32_t sub_144f37260(struct s_144f37260_0 *a1);

#ifdef __cplusplus
}
#endif
