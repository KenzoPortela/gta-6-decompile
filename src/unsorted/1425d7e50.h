#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425d7e60_0 s_1408239a0_0
#define s_1425d8030_0 s_140c4b8d0_0
#define s_1425d7e50_0 s_140652a90_0
#define s_1425d7e60_2 s_1400ca9a0_35
#define s_1425d8030_32 s_1421036f0_32

struct s_1425d7f80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7f80_0) == 52, "");
struct s_1425d7fc0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d7fc0_0) == 52, "");
struct s_1425d8000_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d8000_0) == 40, "");

struct s_140652a90_0;
struct s_1408239a0_0;
struct s_1400ca9a0_35;
struct s_1425d7f80_0;
struct s_1425d7fc0_0;
struct s_1425d8000_0;
struct s_140c4b8d0_0;

extern uint8_t g_148563b8c[];
extern uint8_t g_148563b90[];

void sub_1425d7e50(struct s_1425d7e50_0 *a1);
void sub_1425d7e60(struct s_1425d7e60_0 *a1, void *a2, struct s_1425d7e60_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_1425d7f80(struct s_1425d7f80_0 *a1);
int8_t sub_1425d7fc0(struct s_1425d7fc0_0 *a1);
int8_t sub_1425d8000(struct s_1425d8000_0 *a1);
void sub_1425d8030(struct s_1425d8030_0 *a1);

#ifdef __cplusplus
}
#endif
