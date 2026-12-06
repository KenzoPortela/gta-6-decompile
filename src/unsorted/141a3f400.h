#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a3f500_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3f500_0) == 29, "");

struct class_1461b9f10;
struct s_141a3f500_0;

extern const uint8_t g_1461b9f10[];
extern const uint8_t g_1461b9ff0[];
extern const uint8_t g_1461ba000[];
extern const uint8_t g_1461ba010[];
extern const uint8_t g_1461ba020[];
extern const uint8_t g_1461ba030[];
extern const uint8_t g_1461ba040[];

struct class_1461b9f10 *sub_141a3f400(void);
struct s_141a3f500_0 *sub_141a3f500(struct s_141a3f500_0 *a1);

#ifdef __cplusplus
}
#endif
