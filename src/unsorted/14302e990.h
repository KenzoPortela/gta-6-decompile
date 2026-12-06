#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14302ea10_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302ea10_0) == 152, "");

struct class_1463bbf48;
struct class_14659e650;
struct s_141196090_0;
struct s_14302ea10_0;

extern uint64_t g_146a9e458;

void sub_14302ea10(struct s_14302ea10_0 *a1);
struct class_14659e650 *sub_14302ea60(void);
struct s_141196090_0 *sub_14302ea70(void);
void sub_14302eaa0(uint64_t a1, struct s_141196090_0 *a2);
void sub_14302eab0(uint64_t a1, struct s_14302ea10_0 *a2);

#ifdef __cplusplus
}
#endif
