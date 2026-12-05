#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443e4900_1 s_1400b6b50_32
#define s_1443e4960_32 s_140323c90_41

struct s_1443e4960_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e4960_1) == 128, "");

struct class_14659e650;
struct class_146621df0;
struct s_1400b6b50_32;
struct s_1443e4960_1;

extern uint64_t g_146d2d420;

struct class_14659e650 *class_146621df0__vf10(void);
int32_t sub_1443e4960(uint32_t a1, struct s_1443e4960_1 *a2);

#ifdef __cplusplus
}
#endif
