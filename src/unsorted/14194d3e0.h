#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194d3e0_0 s_140080e00_33
#define s_14194d3e0_32 s_140fb4380_38
#define s_14194d4b0_33 s_141850b00_33
#define s_14194d4b0_35 s_140088f00_0
#define s_141fb9320_2 s_140dfcd10_1

struct s_14194d430_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d430_0) == 26, "");
struct s_14194d4b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d4b0_32) == 16, "");
struct s_14194d4b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d4b0_34) == 16, "");

struct s_140080e00_33;
struct s_14194d430_0;
struct s_140dfcd10_1;

extern uint8_t g_147bbaa48;
extern uint64_t g_147bbaa50;
extern uint8_t g_147bbaa58[];
extern uint16_t g_147bbaa5a;
extern uint8_t g_147bbaa60[];
extern uint32_t g_147bbaa68;
extern uint32_t g_147bbaaa8;

void sub_14194d3e0(struct s_14194d3e0_0 *a1);
void sub_14194d430(struct s_14194d430_0 *a1);
void sub_14194d480(void *a1, uint64_t a2, uint64_t a3);
void sub_14194d4b0(uint32_t a1, uint8_t a2, struct s_141fb9320_2 *a3);

#ifdef __cplusplus
}
#endif
