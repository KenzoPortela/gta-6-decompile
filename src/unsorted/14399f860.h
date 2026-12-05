#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399f860_0 s_1406ce390_0
#define s_14399fad0_0 s_1406ce390_0
#define s_14399f860_32 s_140001440_32
#define s_14399f860_34 s_1406cec40_33
#define s_14399f9b0_1 s_14001b020_1
#define s_14399fad0_32 s_140001440_32
#define s_14399fad0_34 s_1406cec40_33

struct s_14399f860_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399f860_33) == 2288, "");
struct s_14399fad0_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399fad0_33) == 2288, "");

struct s_1406ce390_0;
struct s_14001b020_1;
struct s_1406ce390_0;

extern const uint8_t g_1467597a0[];
extern const uint8_t g_1467597b4[];
extern v256_t g_1490985d4;
extern v256_t g_1490985e0;
extern uint32_t g_1490985e4;
extern v256_t g_149098600;
extern v256_t g_14909860c;
extern uint32_t g_149098610;
extern v256_t g_14909862c;
extern v256_t g_149098638;
extern uint32_t g_14909863c;
extern v256_t g_149098658;
extern v256_t g_149098664;
extern uint64_t g_149098684;
extern uint32_t g_14909868c;
extern uint64_t g_149098690;
extern uint32_t g_149098698;
extern uint64_t g_14909869c;
extern uint32_t g_1490986a4;
extern uint64_t g_1490986a8;
extern uint32_t g_1490986b0;

void sub_14399f860(struct s_14399f860_0 *a1, float a2);
__regs_t sub_14399f9b0(uint64_t a1, struct s_14399f9b0_1 *a2);
__regs_t sub_14399fa10(uint64_t a1, void *a2);
float sub_14399fa90(uint32_t a1);
float sub_14399fad0(struct s_14399fad0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
