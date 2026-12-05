#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f9f70_34 s_140001830_35
#define s_1427fa010_34 s_140001830_35

struct s_1427f9f70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f9f70_32) == 40, "");
struct s_1427f9f70_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f9f70_33) == 41, "");
struct s_1427fa010_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427fa010_32) == 40, "");
struct s_1427fa010_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427fa010_33) == 41, "");

extern uint8_t g_1478b0080[];
extern uint8_t g_1478b0088[];
extern uint64_t g_1478b0090;
extern uint64_t g_1478b0098;
extern uint8_t g_1478b00a0[];
extern uint8_t g_1478b00a8[];
extern uint64_t g_1478b00b0;
extern uint64_t g_1478b00b8;

void sub_1427f9f70(void);
void sub_1427fa010(void);

#ifdef __cplusplus
}
#endif
