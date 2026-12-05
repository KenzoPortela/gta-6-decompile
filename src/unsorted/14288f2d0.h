#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14288f2d0_32 s_140ddc690_0
#define s_14288f820_0 s_14098c900_32

struct s_14288f820_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288f820_1) == 93, "");

struct class_1462fba50;
struct class_14659e650;
struct s_14098c900_32;
struct s_14288f820_1;

extern uint64_t g_14692fbb8;
extern uint64_t g_14a9e90e8;
extern uint64_t g_14a9e90f8;
extern uint32_t g_14a9e9104;

struct class_14659e650 *class_1462fba50__vf8(void);
void sub_14288f7e0(void *a1, void *a2);
int8_t sub_14288f820(struct s_14288f820_0 *a1, struct s_14288f820_1 *a2);

#ifdef __cplusplus
}
#endif
