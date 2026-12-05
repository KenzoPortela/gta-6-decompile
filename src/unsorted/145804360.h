#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458045b0_32 s_140031a00_35
#define s_1458045b0_33 s_140031a00_35
#define s_1458045b0_34 s_140031a00_35
#define s_1458045b0_35 s_140031a00_35
#define s_1458045b0_36 s_140031a00_35
#define s_1458045b0_37 s_140031a00_35
#define s_1458045b0_38 s_140031a00_35
#define s_145804460_0 s_140001830_35
#define s_1458044e0_33 s_140005030_32
#define s_1451d1b40_0 s_140031a00_35

struct s_1458044e0_32 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint8_t _pad_0xc70[8];
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458044e0_32) == 3200, "");

struct s_140031a00_35;
struct s_140001830_35;

extern uint8_t g_146891a30[];

void sub_145804360(void *a1);
struct s_145804460_0 *sub_145804460(struct s_145804460_0 *a1);
void sub_1458044a0(void);
void sub_1458044e0(void);
void sub_1458045b0(void);
void sub_1458048d0(struct s_1451d1b40_0 *a1);

#ifdef __cplusplus
}
#endif
