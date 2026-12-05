#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435381e0_2 s_14202acf0_1
#define s_1435377a0_32 s_140001550_32
#define s_1435377a0_34 s_140070be0_0
#define s_1435377a0_40 s_140003a10_33
#define s_1435377a0_41 s_140003a10_33
#define s_1435381e0_0 s_141ae4430_36
#define s_1435381e0_1 s_140004ce0_1

struct s_1435377a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435377a0_33) == 16, "");
struct s_1435377a0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435377a0_35) == 16, "");
struct s_1435377a0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435377a0_36) == 24, "");
struct s_1435377a0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435377a0_37) == 24, "");
struct s_1435377a0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435377a0_38) == 24, "");
struct s_1435377a0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435377a0_39) == 24, "");
struct s_1435381e0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435381e0_32) == 16, "");

struct s_141ae4430_36;
struct s_140004ce0_1;
struct s_14202acf0_1;

extern uint16_t g_148766ac0;
extern uint16_t g_148766ad8;
extern uint32_t g_148766af0;
extern uint32_t g_148766b78;
extern uint64_t g_148766b7c;
extern uint64_t g_148766b84;
extern uint8_t g_148766b8c;

void sub_1435377a0(void);
int8_t sub_1435381e0(struct s_1435381e0_0 *a1, struct s_1435381e0_1 *a2, struct s_1435381e0_2 *a3);

#ifdef __cplusplus
}
#endif
