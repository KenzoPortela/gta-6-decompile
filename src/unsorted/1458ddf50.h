#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ddf80_32 s_1400016d0_33
#define s_1458ddf80_33 s_1400016d0_33
#define s_1458ddf80_34 s_140049600_0
#define s_1458de1b0_0 s_141667fe0_0
#define s_1458de340_0 s_141667fe0_0
#define s_1458ddf80_0 s_141bf6820_0
#define s_1458ddf50_1 s_1403b6c00_1
#define s_1458ddf80_35 s_14047a810_16
#define s_1458de160_0 s_140212470_32
#define s_1458de190_16 s_14003a110_32
#define s_1458de190_32 s_14003a110_32
#define s_1458de1b0_32 s_1402ca680_2
#define s_1458de1b0_34 s_140014c20_0
#define s_1458de340_32 s_1401a3360_32
#define s_1458de340_33 s_140001440_34
#define s_141667d80_0 s_1400016d0_33
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1458de1b0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458de1b0_33) == 84, "");

struct s_1400016d0_33;
struct s_1400525e0_35;
struct s_1403b6c00_1;
struct s_141bf6820_0;
struct s_140212470_32;
struct s_141667fe0_0;
struct s_141667fe0_0;

uint64_t sub_1458ddf50(struct s_1458de1b0_0 *a1, struct s_1458ddf50_1 *a2);
void sub_1458ddf80(struct s_1458ddf80_0 *a1);
uint64_t sub_1458de160(struct s_1458de160_0 *a1);
void sub_1458de190(struct s_141667d80_0 *a1);
void sub_1458de1b0(struct s_1458de1b0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3);
void sub_1458de340(struct s_1458de340_0 *a1);

#ifdef __cplusplus
}
#endif
