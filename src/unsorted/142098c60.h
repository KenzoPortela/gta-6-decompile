#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142098c60_32 s_140001550_32
#define s_142098c60_34 s_140003340_34
#define s_142098c60_37 s_14059fc70_1
#define s_142098e80_0 s_1405e5f00_32

struct s_142098c60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142098c60_0) == 40, "");
struct s_142098c60_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142098c60_33) == 48, "");
struct s_142098c60_35 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142098c60_35) == 5248, "");
struct s_142098c60_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142098c60_36) == 16, "");

struct s_142098c60_0;
struct s_1405e5f00_32;

extern uint64_t g_146c32278;

uint64_t sub_142098c60(struct s_142098c60_0 *a1, uint64_t a2);
void sub_142098e80(struct s_142098e80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
