#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145795050_0 s_14165d250_0
#define s_145794c70_33 s_1416cbe00_0
#define s_145794c70_32 s_14003afa0_32
#define s_14165d250_0 s_140003fc0_0

struct s_145794e50_0 {
    uint8_t _pad_0x0[3104];
    uint32_t f0xc20_32;
    uint32_t f0xc24_32;
    uint64_t f0xc28_64;
    uint8_t _pad_0xc30[43200];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145794e50_0) == 46328, "");

struct s_145794e50_0;
struct s_140003fc0_0;

extern uint8_t g_14908ff99;

int8_t sub_145794b70(void);
void sub_145794b90(uint32_t a1);
void sub_145794bc0(uint32_t a1);
void sub_145794c10(struct s_145794e50_0 *a1, uint32_t a2);
void sub_145794c70(void);
void sub_145794cf0(void);
uint64_t sub_145794e50(struct s_145794e50_0 *a1);
void sub_145795050(struct s_145795050_0 *a1, uint32_t a2);
void sub_1457950c0(void *a1);

#ifdef __cplusplus
}
#endif
