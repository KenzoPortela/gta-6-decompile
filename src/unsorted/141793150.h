#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141793150_33 s_1400016d0_33
#define s_141793150_0 s_1403222f0_0
#define s_141793540_0 s_140359540_33
#define s_141793540_32 s_140001440_32
#define s_141793540_34 s_140001440_32
#define s_141793540_35 s_14003d350_38
#define s_141793540_36 s_14003d350_38

struct s_141793540_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793540_33) == 2208, "");
#define s_141793150_32 class_14631d910

struct s_1403222f0_0;
struct s_140359540_33;

extern const uint8_t g_14631e100[];
extern uint8_t g_147bc8c9c[];
extern uint8_t g_147bc8ca8;
extern uint8_t g_147bc8cac[];
extern uint8_t g_147bc8cb8;
extern uint8_t g_147bc8cbc[];
extern uint8_t g_147bc8cc8;
extern uint8_t g_147bc8ccc[];
extern uint8_t g_147bc8cd8;
extern uint8_t g_147bc8cdc[];
extern uint8_t g_147bc8ce8;
extern uint8_t g_147bc8cec[];
extern uint8_t g_147bc8cf8;

void sub_141793150(struct s_141793150_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5);
uint64_t sub_141793540(struct s_141793540_0 *a1);

#ifdef __cplusplus
}
#endif
