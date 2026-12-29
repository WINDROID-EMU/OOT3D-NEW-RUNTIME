// Generated shim: Vulkan entry points loaded at run time from the selected loader
// (system loader or an Adrenotools custom driver). Included only on Android.
#pragma once

static PFN_vkGetInstanceProcAddr pfn_gipa = nullptr;
static PFN_vkGetDeviceProcAddr pfn_gdpa = nullptr;

static PFN_vkAllocateCommandBuffers pfn_vkAllocateCommandBuffers = nullptr;
static PFN_vkBeginCommandBuffer pfn_vkBeginCommandBuffer = nullptr;
static PFN_vkCmdBeginRendering pfn_vkCmdBeginRendering = nullptr;
static PFN_vkCmdBindPipeline pfn_vkCmdBindPipeline = nullptr;
static PFN_vkCmdClearColorImage pfn_vkCmdClearColorImage = nullptr;
static PFN_vkCmdClearDepthStencilImage pfn_vkCmdClearDepthStencilImage = nullptr;
static PFN_vkCmdCopyBufferToImage pfn_vkCmdCopyBufferToImage = nullptr;
static PFN_vkCmdCopyImage pfn_vkCmdCopyImage = nullptr;
static PFN_vkCmdCopyImageToBuffer pfn_vkCmdCopyImageToBuffer = nullptr;
static PFN_vkCmdDispatch pfn_vkCmdDispatch = nullptr;
static PFN_vkCmdDraw pfn_vkCmdDraw = nullptr;
static PFN_vkCmdEndRendering pfn_vkCmdEndRendering = nullptr;
static PFN_vkCmdPipelineBarrier2 pfn_vkCmdPipelineBarrier2 = nullptr;
static PFN_vkCmdPushConstants pfn_vkCmdPushConstants = nullptr;
static PFN_vkCmdPushDescriptorSetKHR pfn_vkCmdPushDescriptorSetKHR = nullptr;
static PFN_vkCmdResetQueryPool pfn_vkCmdResetQueryPool = nullptr;
static PFN_vkCmdSetBlendConstants pfn_vkCmdSetBlendConstants = nullptr;
static PFN_vkCmdSetCullMode pfn_vkCmdSetCullMode = nullptr;
static PFN_vkCmdSetDepthCompareOp pfn_vkCmdSetDepthCompareOp = nullptr;
static PFN_vkCmdSetDepthTestEnable pfn_vkCmdSetDepthTestEnable = nullptr;
static PFN_vkCmdSetDepthWriteEnable pfn_vkCmdSetDepthWriteEnable = nullptr;
static PFN_vkCmdSetFrontFace pfn_vkCmdSetFrontFace = nullptr;
static PFN_vkCmdSetScissor pfn_vkCmdSetScissor = nullptr;
static PFN_vkCmdSetStencilCompareMask pfn_vkCmdSetStencilCompareMask = nullptr;
static PFN_vkCmdSetStencilOp pfn_vkCmdSetStencilOp = nullptr;
static PFN_vkCmdSetStencilReference pfn_vkCmdSetStencilReference = nullptr;
static PFN_vkCmdSetStencilTestEnable pfn_vkCmdSetStencilTestEnable = nullptr;
static PFN_vkCmdSetStencilWriteMask pfn_vkCmdSetStencilWriteMask = nullptr;
static PFN_vkCmdSetViewport pfn_vkCmdSetViewport = nullptr;
static PFN_vkCmdWriteTimestamp2 pfn_vkCmdWriteTimestamp2 = nullptr;
static PFN_vkCreateCommandPool pfn_vkCreateCommandPool = nullptr;
static PFN_vkCreateComputePipelines pfn_vkCreateComputePipelines = nullptr;
static PFN_vkCreateDebugUtilsMessengerEXT pfn_vkCreateDebugUtilsMessengerEXT = nullptr;
static PFN_vkCreateDescriptorSetLayout pfn_vkCreateDescriptorSetLayout = nullptr;
static PFN_vkCreateDevice pfn_vkCreateDevice = nullptr;
static PFN_vkCreateFence pfn_vkCreateFence = nullptr;
static PFN_vkCreateGraphicsPipelines pfn_vkCreateGraphicsPipelines = nullptr;
static PFN_vkCreateImageView pfn_vkCreateImageView = nullptr;
static PFN_vkCreateInstance pfn_vkCreateInstance = nullptr;
static PFN_vkCreatePipelineCache pfn_vkCreatePipelineCache = nullptr;
static PFN_vkCreatePipelineLayout pfn_vkCreatePipelineLayout = nullptr;
static PFN_vkCreateQueryPool pfn_vkCreateQueryPool = nullptr;
static PFN_vkCreateSampler pfn_vkCreateSampler = nullptr;
static PFN_vkCreateSemaphore pfn_vkCreateSemaphore = nullptr;
static PFN_vkCreateShaderModule pfn_vkCreateShaderModule = nullptr;
static PFN_vkDestroyImageView pfn_vkDestroyImageView = nullptr;
static PFN_vkDestroyShaderModule pfn_vkDestroyShaderModule = nullptr;
static PFN_vkEndCommandBuffer pfn_vkEndCommandBuffer = nullptr;
static PFN_vkEnumerateDeviceExtensionProperties pfn_vkEnumerateDeviceExtensionProperties = nullptr;
static PFN_vkEnumerateInstanceExtensionProperties pfn_vkEnumerateInstanceExtensionProperties = nullptr;
static PFN_vkEnumerateInstanceLayerProperties pfn_vkEnumerateInstanceLayerProperties = nullptr;
static PFN_vkEnumeratePhysicalDevices pfn_vkEnumeratePhysicalDevices = nullptr;
static PFN_vkGetDeviceBufferMemoryRequirements pfn_vkGetDeviceBufferMemoryRequirements = nullptr;
static PFN_vkGetDeviceImageMemoryRequirements pfn_vkGetDeviceImageMemoryRequirements = nullptr;
static PFN_vkGetDeviceQueue pfn_vkGetDeviceQueue = nullptr;
static PFN_vkGetPhysicalDeviceFeatures2 pfn_vkGetPhysicalDeviceFeatures2 = nullptr;
static PFN_vkGetPhysicalDeviceFormatProperties pfn_vkGetPhysicalDeviceFormatProperties = nullptr;
static PFN_vkGetPhysicalDeviceProperties pfn_vkGetPhysicalDeviceProperties = nullptr;
static PFN_vkGetPhysicalDeviceQueueFamilyProperties pfn_vkGetPhysicalDeviceQueueFamilyProperties = nullptr;
static PFN_vkGetPipelineCacheData pfn_vkGetPipelineCacheData = nullptr;
static PFN_vkGetQueryPoolResults pfn_vkGetQueryPoolResults = nullptr;
static PFN_vkGetSemaphoreCounterValue pfn_vkGetSemaphoreCounterValue = nullptr;
static PFN_vkQueueSubmit2 pfn_vkQueueSubmit2 = nullptr;
static PFN_vkQueueWaitIdle pfn_vkQueueWaitIdle = nullptr;
static PFN_vkResetCommandBuffer pfn_vkResetCommandBuffer = nullptr;
static PFN_vkResetFences pfn_vkResetFences = nullptr;
static PFN_vkWaitForFences pfn_vkWaitForFences = nullptr;
static PFN_vkWaitSemaphores pfn_vkWaitSemaphores = nullptr;

#define VK_SHIM_POST_FUNCS(X) \
    X(vkAllocateCommandBuffers) \
    X(vkBeginCommandBuffer) \
    X(vkCmdBeginRendering) \
    X(vkCmdBindPipeline) \
    X(vkCmdClearColorImage) \
    X(vkCmdClearDepthStencilImage) \
    X(vkCmdCopyBufferToImage) \
    X(vkCmdCopyImage) \
    X(vkCmdCopyImageToBuffer) \
    X(vkCmdDispatch) \
    X(vkCmdDraw) \
    X(vkCmdEndRendering) \
    X(vkCmdPipelineBarrier2) \
    X(vkCmdPushConstants) \
    X(vkCmdPushDescriptorSetKHR) \
    X(vkCmdResetQueryPool) \
    X(vkCmdSetBlendConstants) \
    X(vkCmdSetCullMode) \
    X(vkCmdSetDepthCompareOp) \
    X(vkCmdSetDepthTestEnable) \
    X(vkCmdSetDepthWriteEnable) \
    X(vkCmdSetFrontFace) \
    X(vkCmdSetScissor) \
    X(vkCmdSetStencilCompareMask) \
    X(vkCmdSetStencilOp) \
    X(vkCmdSetStencilReference) \
    X(vkCmdSetStencilTestEnable) \
    X(vkCmdSetStencilWriteMask) \
    X(vkCmdSetViewport) \
    X(vkCmdWriteTimestamp2) \
    X(vkCreateCommandPool) \
    X(vkCreateComputePipelines) \
    X(vkCreateDebugUtilsMessengerEXT) \
    X(vkCreateDescriptorSetLayout) \
    X(vkCreateDevice) \
    X(vkCreateFence) \
    X(vkCreateGraphicsPipelines) \
    X(vkCreateImageView) \
    X(vkCreatePipelineCache) \
    X(vkCreatePipelineLayout) \
    X(vkCreateQueryPool) \
    X(vkCreateSampler) \
    X(vkCreateSemaphore) \
    X(vkCreateShaderModule) \
    X(vkDestroyImageView) \
    X(vkDestroyShaderModule) \
    X(vkEndCommandBuffer) \
    X(vkEnumerateDeviceExtensionProperties) \
    X(vkEnumeratePhysicalDevices) \
    X(vkGetDeviceBufferMemoryRequirements) \
    X(vkGetDeviceImageMemoryRequirements) \
    X(vkGetDeviceQueue) \
    X(vkGetPhysicalDeviceFeatures2) \
    X(vkGetPhysicalDeviceFormatProperties) \
    X(vkGetPhysicalDeviceProperties) \
    X(vkGetPhysicalDeviceQueueFamilyProperties) \
    X(vkGetPipelineCacheData) \
    X(vkGetQueryPoolResults) \
    X(vkGetSemaphoreCounterValue) \
    X(vkQueueSubmit2) \
    X(vkQueueWaitIdle) \
    X(vkResetCommandBuffer) \
    X(vkResetFences) \
    X(vkWaitForFences) \
    X(vkWaitSemaphores)

#define vkAllocateCommandBuffers pfn_vkAllocateCommandBuffers
#define vkBeginCommandBuffer pfn_vkBeginCommandBuffer
#define vkCmdBeginRendering pfn_vkCmdBeginRendering
#define vkCmdBindPipeline pfn_vkCmdBindPipeline
#define vkCmdClearColorImage pfn_vkCmdClearColorImage
#define vkCmdClearDepthStencilImage pfn_vkCmdClearDepthStencilImage
#define vkCmdCopyBufferToImage pfn_vkCmdCopyBufferToImage
#define vkCmdCopyImage pfn_vkCmdCopyImage
#define vkCmdCopyImageToBuffer pfn_vkCmdCopyImageToBuffer
#define vkCmdDispatch pfn_vkCmdDispatch
#define vkCmdDraw pfn_vkCmdDraw
#define vkCmdEndRendering pfn_vkCmdEndRendering
#define vkCmdPipelineBarrier2 pfn_vkCmdPipelineBarrier2
#define vkCmdPushConstants pfn_vkCmdPushConstants
#define vkCmdPushDescriptorSetKHR pfn_vkCmdPushDescriptorSetKHR
#define vkCmdResetQueryPool pfn_vkCmdResetQueryPool
#define vkCmdSetBlendConstants pfn_vkCmdSetBlendConstants
#define vkCmdSetCullMode pfn_vkCmdSetCullMode
#define vkCmdSetDepthCompareOp pfn_vkCmdSetDepthCompareOp
#define vkCmdSetDepthTestEnable pfn_vkCmdSetDepthTestEnable
#define vkCmdSetDepthWriteEnable pfn_vkCmdSetDepthWriteEnable
#define vkCmdSetFrontFace pfn_vkCmdSetFrontFace
#define vkCmdSetScissor pfn_vkCmdSetScissor
#define vkCmdSetStencilCompareMask pfn_vkCmdSetStencilCompareMask
#define vkCmdSetStencilOp pfn_vkCmdSetStencilOp
#define vkCmdSetStencilReference pfn_vkCmdSetStencilReference
#define vkCmdSetStencilTestEnable pfn_vkCmdSetStencilTestEnable
#define vkCmdSetStencilWriteMask pfn_vkCmdSetStencilWriteMask
#define vkCmdSetViewport pfn_vkCmdSetViewport
#define vkCmdWriteTimestamp2 pfn_vkCmdWriteTimestamp2
#define vkCreateCommandPool pfn_vkCreateCommandPool
#define vkCreateComputePipelines pfn_vkCreateComputePipelines
#define vkCreateDebugUtilsMessengerEXT pfn_vkCreateDebugUtilsMessengerEXT
#define vkCreateDescriptorSetLayout pfn_vkCreateDescriptorSetLayout
#define vkCreateDevice pfn_vkCreateDevice
#define vkCreateFence pfn_vkCreateFence
#define vkCreateGraphicsPipelines pfn_vkCreateGraphicsPipelines
#define vkCreateImageView pfn_vkCreateImageView
#define vkCreateInstance pfn_vkCreateInstance
#define vkCreatePipelineCache pfn_vkCreatePipelineCache
#define vkCreatePipelineLayout pfn_vkCreatePipelineLayout
#define vkCreateQueryPool pfn_vkCreateQueryPool
#define vkCreateSampler pfn_vkCreateSampler
#define vkCreateSemaphore pfn_vkCreateSemaphore
#define vkCreateShaderModule pfn_vkCreateShaderModule
#define vkDestroyImageView pfn_vkDestroyImageView
#define vkDestroyShaderModule pfn_vkDestroyShaderModule
#define vkEndCommandBuffer pfn_vkEndCommandBuffer
#define vkEnumerateDeviceExtensionProperties pfn_vkEnumerateDeviceExtensionProperties
#define vkEnumerateInstanceExtensionProperties pfn_vkEnumerateInstanceExtensionProperties
#define vkEnumerateInstanceLayerProperties pfn_vkEnumerateInstanceLayerProperties
#define vkEnumeratePhysicalDevices pfn_vkEnumeratePhysicalDevices
#define vkGetDeviceBufferMemoryRequirements pfn_vkGetDeviceBufferMemoryRequirements
#define vkGetDeviceImageMemoryRequirements pfn_vkGetDeviceImageMemoryRequirements
#define vkGetDeviceQueue pfn_vkGetDeviceQueue
#define vkGetPhysicalDeviceFeatures2 pfn_vkGetPhysicalDeviceFeatures2
#define vkGetPhysicalDeviceFormatProperties pfn_vkGetPhysicalDeviceFormatProperties
#define vkGetPhysicalDeviceProperties pfn_vkGetPhysicalDeviceProperties
#define vkGetPhysicalDeviceQueueFamilyProperties pfn_vkGetPhysicalDeviceQueueFamilyProperties
#define vkGetPipelineCacheData pfn_vkGetPipelineCacheData
#define vkGetQueryPoolResults pfn_vkGetQueryPoolResults
#define vkGetSemaphoreCounterValue pfn_vkGetSemaphoreCounterValue
#define vkQueueSubmit2 pfn_vkQueueSubmit2
#define vkQueueWaitIdle pfn_vkQueueWaitIdle
#define vkResetCommandBuffer pfn_vkResetCommandBuffer
#define vkResetFences pfn_vkResetFences
#define vkWaitForFences pfn_vkWaitForFences
#define vkWaitSemaphores pfn_vkWaitSemaphores

